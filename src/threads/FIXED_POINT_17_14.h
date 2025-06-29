#include <stdint.h>

// 定点数配置 (17.14格式)
#define FIXED_Q       14       // 小数部分位数
#define FIXED_F       (1 << FIXED_Q)  // 缩放因子 16384 (2^14)

// 整数转定点数
#define INT_TO_FIXED(n)        ((int32_t)((n) * FIXED_F))

// 定点数转整数 (向零舍入)
#define FIXED_TO_INT_TRUNC(x)  ((int32_t)((x) / FIXED_F))

// 定点数转整数 (四舍五入)
#define FIXED_TO_INT_ROUND(x)  (((x) >= 0) ? \
                                ((int32_t)(((x) + FIXED_F / 2) / FIXED_F)) : \
                                ((int32_t)(((x) - FIXED_F / 2) / FIXED_F)))

// 定点数加法
#define FIXED_ADD(x, y)        ((int32_t)((x) + (y)))

// 定点数减法
#define FIXED_SUB(x, y)        ((int32_t)((x) - (y)))

// 定点数与整数加法
#define FIXED_ADD_INT(x, n)    ((int32_t)((x) + (n) * FIXED_F))

// 定点数与整数减法
#define FIXED_SUB_INT(x, n)    ((int32_t)((x) - (n) * FIXED_F))

// 定点数乘法
#define FIXED_MUL(x, y)        ((int32_t)(((int64_t)(x) * (y)) / FIXED_F))

// 定点数与整数乘法
#define FIXED_MUL_INT(x, n)    ((int32_t)((x) * (n)))

// 定点数除法
#define FIXED_DIV(x, y)        ((int32_t)(((int64_t)(x) * FIXED_F) / (y)))

// 定点数与整数除法
#define FIXED_DIV_INT(x, n)    ((int32_t)((x) / (n)))
