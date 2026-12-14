#include <stdio.h>

// 2つの整数の値を交換する
void swap(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main(void)
{
    int count, numbers[100];
    int index, search, min_index;

    if (scanf("%d", &count) != 1) return 0;

    // 整数を入力する
    for (index = 0; index < count; index++)
    {
        scanf("%d", &numbers[index]);
    }

    // 最小値を探し、小さい順に並べ替える
    for (index = 0; index < count - 1; index++)
    {
        min_index = index;

        for (search = index + 1; search < count; search++)
        {
            if (numbers[search] < numbers[min_index])
            {
                min_index = search;
            }
        }

        if (min_index != index)
        {
            swap(&numbers[index], &numbers[min_index]);
        }
    }

    // 並べ替えた整数を表示する
    for (index = 0; index < count; index++)
    {
        printf("%d", numbers[index]);

        if (index < count - 1) printf(" ");
    }

    printf("\n");

    return 0;
}
