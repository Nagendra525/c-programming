#include<stdio.h>
int main()
{
    int tea,candy;
    printf("enter the no of tea &candy \n");
    scanf("%d %d",&candy,&tea);
    if(candy>=5&&tea>=5)
    {
        printf("1");
    }
    else if(candy>5||tea>5)
    {
        printf("2");
    }
     else
    {
        printf("0");
    }
    return 0;
    }

