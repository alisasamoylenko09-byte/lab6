#include <stdio.h>
 
int main() {
    int choise;
    do {
        printf("=== Робота з матрицями ===\n");
        printf("1.Ввести матрицю та знайти суму найбільших елементів рядків\n");
        printf("0.Вийти з програми\n");
        printf("Ваш вибір:");
        scanf("%d", &choise);
        if (choise == 1) {
            int n, m;
            do {
                printf("Введіть кількість рядків (n > 0): ");
                scanf("%d", &n);
                if (n <= 0)
                    printf("Помилка!Введіть додатне число.\n");
            } while (n <= 0);
            do {
                printf("Введіть кількість стовпців (m > 0): ");
                scanf("%d", &m);
                if (m <= 0)
                    printf("Помилка!Введіть додатне число.\n");
            } while (m <= 0);
 
            int A[n][m];
 
            printf("Введіть елементи матриці:\n");
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < m; j++) {
                    printf("A[%d][%d] = ", i, j);
                    scanf("%d", &A[i][j]);
                }
            }
 
            printf("\n##Введена матриця##:\n");
            for (int i = 0; i < n; i++) {
                printf("|");
                for (int j = 0; j < m; j++) {
                    printf("%4d", A[i][j]);
                }
                printf("|\n");
            }
 
            int sum = 0;
            for (int i = 0; i < n; i++) {
                int max = A[i][0];
                for (int j = 1; j < m; j++) {
                    if (A[i][j] > max) {
                        max = A[i][j];
                    }
                }
                sum = sum + max;
            }
 
            printf("Сума найбільших елементів рядків = %d\n", sum);
        } else if (choise != 0) {
            printf("Невірний вибір! Спробуйте знов\n");
        }
        printf("\n");
    } while (choise != 0);
    return 0;
}