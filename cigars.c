  #include<stdio.h>
void main()
{
    int cigars,weekend;
    printf("enter the no og cigars\n");
    scanf("%d",&cigars);
    printf("enter 1 for weekend \t 0 foe not weekend");
    scanf("%d",&weekend);
    if(weekend)
    {
        if(cigars>=40)
        {
            printf("true");
        }
        else
        {
            printf("false");
        }
        
    }
    if(cigars>=40&&cigars<=40)
    {
        printf("true");
    }
    else
    {
        printf("false");
    }
    }
    
output:
enter the no og cigars
70
enter 1 for weekend 	 0 foe not weekend
