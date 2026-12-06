/*
 * 練習作業：多維陣列應用 - 矩陣相乘
 * 輸入 A(2x4)、B(4x5) 兩個矩陣，計算 C = A x B (2x5) 並印出
 * 學號：215416511
 */
#include <stdio.h>

#define M 2   /* A 的列數 */
#define N 4   /* A 的行數 = B 的列數 */
#define P 5   /* B 的行數 */

int main(void)
{
    int A[M][N], B[N][P], C[M][P];
    int i, j, k;

    printf("215416511\n");

    /* 輸入矩陣 A (2x4) */
    printf("Please input matrix A (%d x %d):\n", M, N);
    for (i = 0; i < M; i++)
        for (j = 0; j < N; j++)
            scanf("%d", &A[i][j]);

    /* 輸入矩陣 B (4x5) */
    printf("Please input matrix B (%d x %d):\n", N, P);
    for (i = 0; i < N; i++)
        for (j = 0; j < P; j++)
            scanf("%d", &B[i][j]);

    /* 矩陣相乘：C[i][j] = A[i][0]*B[0][j] + ... + A[i][N-1]*B[N-1][j] */
    for (i = 0; i < M; i++) {
        for (j = 0; j < P; j++) {
            C[i][j] = 0;
            for (k = 0; k < N; k++)
                C[i][j] += A[i][k] * B[k][j];
        }
    }

    /* 以每個 row 為單位印出矩陣 C */
    printf("\nMatrix C = A x B (%d x %d):\n", M, P);
    for (i = 0; i < M; i++) {
        printf("row%d -> ", i + 1);
        for (j = 0; j < P; j++) {
            printf("%d", C[i][j]);
            if (j < P - 1)
                printf(", ");
        }
        printf("\n");
    }

    return 0;
}
