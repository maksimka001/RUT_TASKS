#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief считывает с клавиатуры целое число
 * @param message - сообщение-приглашение к вводу
 * @return считанное значение
 */
int getInt(const char* message);

/**
 * @brief считывает с клавиатуры значение с плавающей точкой
 * @param message - сообщение-приглашение к вводу
 * @return считанное значение
 */
double getValue(const char* message);

/**
 * @brief проверяет, что n - положительное число
 * @param n - номер последнего члена ряда
 */
void checkPositive(const int n);

/**
 * @brief проверяет, что заданное число e - положительное
 * @param e - заданное число
 */
void checkEpsilon(const double e);

/**
 * @brief вычисляет сумму членов ряда для k от 0 до n
 * @param n - номер последнего члена ряда
 * @return рассчитанная сумма
 */
double sumN(const int n);

/**
 * @brief вычисляет сумму всех членов ряда, по модулю не меньших заданного числа
 * @param e - заданное число
 * @return рассчитанная сумма
 */
double sumE(const double e);

/**
 * @brief вычисляет множитель для перехода от i-го члена ряда к следующему
 * @param i - номер текущего члена ряда
 * @return рассчитанное значение множителя
 */
double getCoef(const int i);

/**
 * @brief точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    int n = getInt("Enter n: ");
    checkPositive(n);
    double e = getValue("Enter e: ");
    checkEpsilon(e);

    printf("Sum of the series for k = 0..%d is: %lf\n", n, sumN(n));
    printf("Sum of the terms not less than %lf is: %lf\n", e, sumE(e));

    return 0;
}

int getInt(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n", message);
    }

    int value = 0;
    if (scanf("%d", &value) != 1)
    {
        printf("Input error");
        exit(1);
    }

    return value;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n", message);
    }

    double value = 0.0;
    if (scanf("%lf", &value) != 1)
    {
        printf("Input error");
        exit(1);
    }

    return value;
}

void checkPositive(const int n)
{
    if (n <= 0)
    {
        printf("Error, n have to be positive\n");
        exit(1);
    }
}

void checkEpsilon(const double e)
{
    if (e <= 0)
    {
        printf("Error, e have to be positive\n");
        exit(1);
    }
}

double sumN(const int n)
{
    double a = 1.0 / (2 * 6);
    double result = a;
    for (int i = 0; i < n; i++)
    {
        a *= getCoef(i);
        result += a;
    }

    return result;
}

double sumE(const double e)
{
    double a = 1.0 / (2 * 6);
    double result = 0.0;
    for (int i = 0; fabs(a) >= e; i++)
    {
        result += a;
        a *= getCoef(i);
    }

    return result;
}

double getCoef(const int i)
{
    return -1.0 / ((i + 3) * (i + 4));
}
