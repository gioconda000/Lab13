#include <stdio.h>
#include "console.h"

int transformTask(void);
int valuesTask(void);

int maximumTask(void)
{
    int a[100], n;

    printf("Введите количество элементов (1–100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
        return 1;

    printf("Введите %d целых чисел: ", n);
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;

    int maxIndex = 0;
    for (int i = 1; i < n; i++)
        if (a[i] > a[maxIndex])
            maxIndex = i;

    int count = 0;
    for (int i = 0; i < maxIndex; i++)
        if (a[i] > 0)
            count++;

    printf("Положительных элементов до максимума: %d\n", count);
    return 0;
}

int main(void)
{
    russian();

    int choice;

    do {
        printf("\nЛабораторная работа №13\n");
        puts("1. Преобразование массива");
        puts("2. Положительные и отрицательные значения функции");
        puts("3. Вариант 14. Положительные до максимума");
        puts("0. Выход");
        printf("Выберите пункт: ");
        if (scanf("%d", &choice) != 1)
            return 1;

        int result = 0;
        switch (choice) {
        case 1:
            result = transformTask();
            break;
        case 2:
            result = valuesTask();
            break;
        case 3:
            result = maximumTask();
            break;
        case 0:
            break;
        default:
            puts("Такого пункта нет.");
        }

        if (result != 0)
            return result;
    } while (choice != 0);

    return 0;
}
