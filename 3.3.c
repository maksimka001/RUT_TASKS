#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief вычисляет значение функции y = 3^x для заданного x
 * @param x - значение аргумента
 * @return рассчитанное значение функции
 */
double getY(const double x);

/**
 * @brief вычисляет коэффициент перехода к следующему члену ряда
 * @param x - значение аргумента
 * @param i - номер текущего члена ряда
 * @return отношение следующего члена ряда к текущему
 */
double getCoef(const double x, const int i);

/**
 * @brief вычисляет сумму ряда с заданной точностью
 * @param x - значение аргумента
 * @param e - точность вычисления
 * @return сумма членов ряда, по модулю не меньших e
 */
double getSum(const double x, const double e);

/**
 * @brief точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    const double xbegin = 0.1;
    const double xend = 1.0;
    const double step = 0.1;
    const double e = 0.0001;

    printf("%10s %10s %10s\n", "x", "y", "S");
    for (double x = xbegin; x < xend + step / 2; x += step)
    {
        printf("%10lf %10lf %10lf\n", x, getY(x), getSum(x, e));
    }

    return 0;
}

double getY(const double x)
{
    return pow(3, x);
}

double getCoef(const double x, const int i)
{
    return x * log(3) / (i + 1);
}

double getSum(const double x, const double e)
{
    double a = 1.0;
    double result = 0.0;
    for (int i = 0; fabs(a) >= e; i++)
    {
        result += a;
        a *= getCoef(x, i);
    }

    return result;
}
