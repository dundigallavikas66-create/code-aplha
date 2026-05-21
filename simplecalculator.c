#include<stdio.h>
int main()
{
    long int  a,b;
    int choice=1;
    printf("enter two numbers\n");
    scanf("%ld %ld",&a,&b);
    printf("enter 1 for addition\n");
    printf("enter 2 for subtraction\n");
    printf("enter 3 for multiplication\n");
    printf("enter 4 for division\n");
    printf("enter choice\n");
    scanf("%d",&choice);
    switch (choice)
    {
    case 1:
        
        printf("%ld\n",a+b);
        break;
        case 2:
        
        printf("%ld\n",a-b);
        break;
        case 3:

        printf("%ld\n",a*b);
        break;
        case 4:
        
        printf("%lf\n",a/b);
        break;
    
    default:printf("good bye\n");
    
    }
    printf("---------END-----------\n");
return 0;
}