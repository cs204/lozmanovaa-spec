
#include <stdio.h>
#include <cs50.h>

// Объявляем функции
int get_height(void);
void print_row(int bricks, int height);

int main(void)
{
    // Запрашиваем высоту пирамиды
    int n = get_height();

    // Выводим пирамиду заданной высоты
    for (int i = 0; i < n; i++)
    {
        // Выводим ряд кирпичей
        print_row(i + 1, n);
    }
}

// Запрашиваем высоту у пользователя
int get_height(void)
{
    int n;

    do
    {
        n = get_int("Высота: ");
    }
    while (n < 1);

    return n;
}

// Выводим один ряд пирамиды
void print_row(int bricks, int height)
{
    // Печатаем пробелы
    for (int i = 0; i < height - bricks; i++)
    {
        printf(" ");
    }

    // Печатаем кирпичи
    for (int i = 0; i < bricks; i++)
    {
        printf("#");
    }

    printf("\n");
}
