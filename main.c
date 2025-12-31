#include <stdio.h>

int main() {
    int a[3][3], b[3][3], sub[3][3];

    printf("Enter elements of matrix A:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of matrix B:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Subtraction: A - B
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            sub[i][j] = a[i][j] - b[i][j];
        }
    }

    // Print result matrix
    printf("Result of A - B is:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", sub[i][j]);
        }
        printf("\n");
    }

    return 0;
}
