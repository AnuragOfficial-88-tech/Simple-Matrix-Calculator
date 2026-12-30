#include <stdio.h>
#include <math.h>

void simple_calculator();
void matrix_calculator();

int main()
{
    char choice;

    printf("What do you want?\n");
    printf("S = Simple Calculator\n");
    printf("M = Matrix Calculator\n");
    printf("E = Exit\n");
    printf("Enter your choice: ");
    scanf(" %c", &choice);

    if(choice=='S' || choice=='s')
        simple_calculator();
    else if(choice=='M' || choice=='m')
        matrix_calculator();
     else if(choice=='E' || choice=='e')
    printf("Calculator Closed!");

    else
        printf("Invalid Choice!");

    return 0;
}

/* -------- SIMPLE CALCULATOR -------- */

void simple_calculator()
{
    float num1, num2, result;
    int ch;
    char again;

    do
    {
        printf("\n----- SIMPLE CALCULATOR -----\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Square Root\n");
        printf("7. Power\n");
        printf("8. Square\n");
        printf("9. Cube\n");
        printf("10. Even/Odd\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);

        if(ch==1)
        {
            printf("Enter two numbers: ");
            scanf("%f%f", &num1, &num2);
            result = num1 + num2;
            printf("Result = %.2f\n", result);
        }

        else if(ch==2)
        {
            printf("Enter two numbers: ");
            scanf("%f%f", &num1, &num2);
            result = num1 - num2;
            printf("Result = %.2f\n", result);
        }

        else if(ch==3)
        {
            printf("Enter two numbers: ");
            scanf("%f%f", &num1, &num2);
            result = num1 * num2;
            printf("Result = %.2f\n", result);
        }

 else if(ch==4)
{
printf("Enter two numbers: ");
 scanf("%f%f", &num1, &num2);

if(num2!=0)
{
  result = num1 / num2;
 printf("Result = %.2f\n", result);
   }
     else
      printf("Division by zero not possible!\n");
        }

 else if(ch==5)
  {
     int a, b;
  printf("Enter two integers: ");
 scanf("%d%d", &a, &b);

 if(b!=0)
 printf("Result = %d\n", a % b);
 else
  printf("Division by zero not possible!\n");
 }

 else if(ch==6)
 {
 printf("Enter number: ");
scanf("%f", &num1);

   if(num1>=0){
    printf("Square root = %.2f\n", sqrt(num1));}
 else{
   printf("Negative number not allowed!\n");}
}

else if(ch==7)
{
 printf("Enter base and exponent: ");
scanf("%f%f", &num1, &num2);

result = pow(num1, num2);
printf("Result = %.2f\n", result);
  }

 else if(ch==8)
  {
  printf("Enter number: ");
 scanf("%f", &num1);

 result = num1 * num1;
  printf("Square = %.2f\n", result);
 }

 else if(ch==9)
  {
  printf("Enter number: ");
  scanf("%f", &num1);

  result = num1 * num1 * num1;
 printf("Cube = %.2f\n", result);
 }

 else if(ch==10)
{
int n;
printf("Enter integer: ");
scanf("%d", &n);

 if(n % 2 == 0)
printf("%d is Even Number.\n",n);
else
printf("%d is Odd Number.\n",n);
}

else
{
 printf("Invalid choice!\n");
}

printf("\nDo you want to continue (y/n)? ");
scanf(" %c", &again);

    } while(again=='y' || again=='Y');
}

/* - MATRIX CALCULATOR - */

void matrix_calculator()
{
    int a[3][3], b[3][3];
    int i, j, k, ch;
    char again;

    do
    {
        printf("\n----- MATRIX CALCULATOR -----\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Transpose\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);
	if(ch < 1 || ch > 4)
	{
  	  printf("Invalid choice!\n");
	}
	else
	{

        printf("\nEnter Matrix 1:\n");
        for(i=0;i<3;i++)
            for(j=0;j<3;j++)
                scanf("%d",&a[i][j]);
 if(ch==4)
 {
printf("\nTranspose:\n");
  for(i=0;i<3;i++)
 {
for(j=0;j<3;j++)
 printf("%d\t", a[j][i]);
 printf("\n");
  }
  }
 else
 {
 printf("\nEnter Matrix 2:\n");
  for(i=0;i<3;i++)
  for(j=0;j<3;j++)
 scanf("%d",&b[i][j]);

if(ch==1)
 {
 printf("\nResult Matrix:\n");
 for(i=0;i<3;i++)
 {
for(j=0;j<3;j++)
 printf("%d\t", a[i][j] + b[i][j]);
printf("\n");
 }
}

 else if(ch==2)
{
printf("\nResult Matrix:\n");
 for(i=0;i<3;i++)
{
for(j=0;j<3;j++)
printf("%d\t", a[i][j] - b[i][j]);
printf("\n");
 }
}

else if(ch==3)
 {
 int res[3][3];

printf("\nResult Matrix:\n");
for(i=0;i<3;i++)
{
  for(j=0;j<3;j++)
{
res[i][j] = 0;
for(k=0;k<3;k++)
res[i][j] += a[i][k] * b[k][j];

 printf("%d\t", res[i][j]);
}
printf("\n");
}
}
 }

 printf("\nDo you want to continue (y/n)? ");
scanf(" %c", &again);

} while(again=='y' || again=='Y');
}