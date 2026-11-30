
#include <stdio.h>

void addition(int a[2][2], int b[2][2]) {
    int c[2][2];

    printf("\nMatrix Addition:\n");

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
}

void multiplication(int a[2][2], int b[2][2]) {
    int c[2][2] = {0};

    printf("\nMatrix Multiplication:\n");

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            for(int k = 0; k < 2; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
}

void transpose(int a[2][2]) {
    printf("\nMatrix Transpose:\n");

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main() {
    int a[2][2], b[2][2];

    printf("Enter first 2x2 matrix:\n");

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter second 2x2 matrix:\n");

    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    addition(a, b);
    multiplication(a, b);
    transpose(a);

    return 0;
}
