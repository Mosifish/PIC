#include <stdio.h>

int main()
{
    int num = 10;
    int x, y;
    printf("Original value of num: %d\n", num);

    //using unary plus operator
    num++;
    printf("After unary plus (num++): %d\n", num);
    //using unary minus operator
    num--;
    printf("After unary minus (num--): %d\n", num);

    x = ++num; //pre-increment
    printf("After pre-increment (++num), num: %d, x: %d\n", num, x);

    y = num++; //post-increment
    printf("After post-increment (num++), num: %d,y:%d\n", num, y);
}