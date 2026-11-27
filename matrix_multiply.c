#include <stdio.h>

#define ROWA 2
#define COLA 4
#define ROWB COLA      
#define COLB 5
#define ROWC ROWA
#define COLC COLB

int main(void)
{
    int A[ROWA][COLA], B[ROWB][COLB], C[ROWC][COLC];
    int i, j, k;

    /* 輸入矩陣 A (2x4) */
    printf("Input matrix A (%d x %d):\n", ROWA, COLA);
    for (i = 0; i < ROWA; i++)
        for (j = 0; j < COLA; j++)
            scanf("%d", &A[i][j]);

    /* 輸入矩陣 B (4x5) */
    printf("Input matrix B (%d x %d):\n", ROWB, COLB);
    for (i = 0; i < ROWB; i++)
        for (j = 0; j < COLB; j++)
            scanf("%d", &B[i][j]);

    /* 矩陣 C 初始化為 0 */
    for (i = 0; i < ROWC; i++)
        for (j = 0; j < COLC; j++)
            C[i][j] = 0;

    /* 矩陣相乘：C[i][j] = A 第 i 列 與 B 第 j 行 的內積 */
    for (i = 0; i < ROWC; i++)
        for (j = 0; j < COLC; j++)
            for (k = 0; k < COLA; k++)
                C[i][j] += A[i][k] * B[k][j];

    /* 以每個 row 為單位印出，元素間以 ", " 分隔 */
    printf("\nMatrix C = A x B (%d x %d):\n", ROWC, COLC);
    for (i = 0; i < ROWC; i++) {
        printf("row%d -> ", i + 1);
        for (j = 0; j < COLC; j++) {
            printf("%d", C[i][j]);
            if (j < COLC - 1)
                printf(", ");
        }
        printf("\n");
    }

    return 0;
}
