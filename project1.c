#include<stdio.h>
int main()
{ /*this is a code for doing 4 mathematical operations on 2 numbers
    addition, subtraction, multiplication and division*/
    float a,b,sum,difference,product,quotient;   //assigning variables
    printf("Enter the 2 numbers on which you wish to perform mathematical operations:");
    scanf("%f %f",&a,&b); //obtaining numbers from the user
    sum=a+b;
    difference=a-b; //assigning the outputs possible
    product=a*b;
    quotient=a/b;
    char choice;
    choice='Y';
    while(choice=='Y')  //assigning while loop
    {   
        int ch;
        printf("Enter the operation you wish to perform. 1 for Addition, 2 for Subtraction, 3 for Multiplication, 4 for Division:");
        scanf("%d",&ch);
        if (ch==1){
            printf("The sum of the 2 numbers %f and %f is %f",a,b,sum);
        }else if (ch==2){
            printf("The difference of the 2 numbers %f and %f is %f",a,b,difference);
        }else if (ch==3){
            printf("The product of the 2 numbers %f and %f is %f",a,b,product);
        }else if (ch==4){
            printf("The quotient of the 2 numbers %f and %f is %f",a,b,quotient);
        }
        printf("Do you wish to do more operations?, If yes then press space and then Y.");
        scanf( "%c",&choice);
    }
    return 0;
}
