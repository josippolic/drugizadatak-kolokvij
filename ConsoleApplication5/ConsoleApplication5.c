#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    int n;
    int mat[20][20];

    do {
        scanf("%d", &n);
    } while (n < 1);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    for (int i = 0; i < n; i++) {
        int j = n - 1 - i;
        if (i % 2 != 0) {
            mat[i][j] = 1;
        }
        else {
            mat[i][j] = 0;
        }
    }
    printf("Rezultat:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%3d", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}