#include<stdio.h>
int main()
{
    long int  a,b;
    int c=1;

    char choice;
    while(c==1){

        printf("enter two numbers\n");
        scanf("%ld %ld",&a,&b);
       
        printf("enter the operation\n");
        scanf(" %c",&choice);
        switch (choice)
        {
        case '+':
            
            printf("%ld\n",a+b);
            break;
            case '-':
            
            printf("%ld\n",a-b);
            break;
            case '*':
    
            printf("%ld\n",a*b);
            break;
            case '/':
                if(b==0)
                    printf("Invalid\n");
            else
                {
            printf("%lf\n",a/b);
                }





            
            break;
        
        default:printf("good bye\n");
        
    }
    printf("Press 1 to continue or 0 to exit:\n");
    scanf("%d",&c);

}
printf("---------END-----------\n");
return 0;
}
