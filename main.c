#include <stdio.h>

int add_to_total(int value);

/* 渡された値をstatic変数に累積して合計を返す関数 */
int add_to_total(int value)
{
    /* static変数totalは関数が終わっても値が保持され、前回の合計に今回の値が加算される */
    static int total = 0;
    total += value;
    return total;
}

int main(void)
{
    int count;
    int result = 0;

    scanf("%d", &count);
    if (count < 1 || count > 10)
    {
        printf("NG");
        return 0;
    }

    /* 1からcountまでの2倍の値を順に関数に渡し、static変数で累積和を求める */
    for (int index = 1; index <= count; index++)
    {
        result = add_to_total(index * 2);
    }

    printf("%d", result);
    return 0;
}
