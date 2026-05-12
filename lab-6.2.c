#include <stdio.h>
#include <stdlib.h>
#include <time.h>
 
int main() {
    srand(time(NULL));
    int choise;
    do {
        printf("=== Робота з матрицями ===\n");
        printf("1.Згенерувати матрицю та поміняти рядки з найбільшою і найменшою сумою\n");
        printf("0.Вийти з програми\n");
        printf("Ваш вибір: ");
        scanf("%d", &choise);
        if (choise == 1) {
            int n, m;
            do {
                printf("Введіть кількість рядків (n > 0): ");
                scanf("%d", &n);
                if (n <= 0)
                    printf("Помилка: розмір має бути додатнім числом.\n");
            } while (n <= 0);
            do {
                printf("Введіть кількість стовпців (m > 0): ");
                scanf("%d", &m);
                if (m <= 0)
                    printf("Помилка: розмір має бути додатнім числом.\n");
            } while (m <= 0);
 
            int A[n][m];
 
            printf("\nЗгенерована матриця [%dx%d]:\n", n, m);
            for (int i = 0; i < n; i++) {
                printf("|");
                for (int j = 0; j < m; j++) {
                    A[i][j] = rand() % 201 - 100;
                    printf("%5d ", A[i][j]);
                }
                printf("|\n");
            }

            int maxSum = 0, minSum = 0;
            int maxRow = 0, minRow = 0;
 
            for (int i = 0; i < n; i++) {
                int rowSum = 0;
                for (int j = 0; j < m; j++) {
                    rowSum = rowSum + A[i][j];
                }
                if (i == 0) {
                    maxSum = rowSum;
                    minSum = rowSum;
                } else {
                    if (rowSum > maxSum) {
                        maxSum = rowSum;
                        maxRow = i;
                    }
                    if (rowSum < minSum) {
                        minSum = rowSum;
                        minRow = i;
                    }
                }
            }
 
            printf("Рядок з найбільшою сумою: %d (сума = %d)\n", maxRow, maxSum);
            printf("Рядок з найменшою сумою:  %d (сума = %d)\n", minRow, minSum);
 
            for (int j = 0; j < m; j++) {
                int tmp = A[maxRow][j];
                A[maxRow][j] = A[minRow][j];
                A[minRow][j] = tmp;
            }
 
            printf("\nМатриця після обміну рядків:\n");
            for (int i = 0; i < n; i++) {
                printf("|");
                for (int j = 0; j < m; j++) {
                    printf("%5d ", A[i][j]);
                }
                printf("|\n");
            }
        } else if (choise != 0) {
            printf("Невірний вибір! Спробуйте знов\n");
        }
        printf("\n");
    } while (choise != 0);
    return 0;
}