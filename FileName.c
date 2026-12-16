#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "");

    int b, h, c;
    int i, j, left, right;
    char symbol;
    long long rowsLeft;

    printf("Введите верхнее основание, высоту и нижнее основание (b h c): ");
    if (scanf("%d %d %d", &b, &h, &c) != 3 || b < 1 || h < 2 || c <= b)
    {
        printf("Ошибка размеров. Нужно b > 0, h >= 2, c > b.\n");
        return 1;
    }

    printf("Введите символ: ");
    if (scanf(" %c", &symbol) != 1)
    {
        printf("Ошибка ввода символа.\n");
        return 1;
    }

    printf("\n");

    for (i = 0; i < h; i++)
    {
        rowsLeft = h - 1 - i;
        left = (c - b) / 2 * rowsLeft / (h - 1);
        right = c - 1 - (c - b + 1) / 2 * rowsLeft / (h - 1);

        for (j = 0; j <= right; j++)
        {
            if (j == left || j == right ||
                (j > left && (i == 0 || i == h - 1)))
                printf("%c", symbol);
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}