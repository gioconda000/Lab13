#include <stdio.h>

#define N 10
#define SIZE 100

double f(double x)
{
    return 2 * x * x * x - x + 1;
}

int transformTask(void)
{
    float a[N];
    printf("Введите %d вещественных чисел: ", N);
    for (int i = 0; i < N; i++)
        if (scanf("%f", &a[i]) != 1)
            return 1;

    puts(" Номер         Было        Стало");
    for (int i = 0; i < N; i++) {
        float old = a[i];
        if ((i + 1) % 2 == 0)
            a[i] += 1;
        printf("%6d %12g %12g\n", i + 1, old, a[i]);
    }

    return 0;
}

int valuesTask(void)
{
    double values[SIZE];
    double positiveSum = 0, negativeSum = 0;
    int positive = 0, negative = 0;
    for (int i = 0; i < SIZE; i++) {
        values[i] = f(-1 + 2.0 * i / (SIZE - 1));
        if (values[i] > 0) {
            positiveSum += values[i];
            positive++;
        } else if (values[i] < 0) {
            negativeSum += values[i];
            negative++;
        }
    }

    printf("values: сумма положительных %g (%d), отрицательных %g (%d), среднее положительных %g\n",
           positiveSum, positive, negativeSum, negative, positiveSum / positive);
    return 0;
}
