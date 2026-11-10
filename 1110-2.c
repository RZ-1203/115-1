#include<stdio.h>
int gold=1000;
void buyItem()
{
    extern int gold;
    printf("%d",gold-200);
}
int main()
{
     
    printf("購買完成，剩餘金幣:");
    buyItem();
    return 0;
}