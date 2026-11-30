/* Write a C program to read no.(1 to 7) & print relatively day from Sunday to Saturday. */

#include<stdio.h>
int main(){

//Variable Declaration
int n;

//User Input
printf("\nEnter number of day: ");
scanf("%d",&n);

//Usage of switch case
switch(n){
      case 1:printf("Sunday");
             break;
      case 2:printf("Monday");
             break;
      case 3:printf("Tuesday");
             break;
      case 4:printf("Wednesday");
             break;
      case 5:printf("Thursday");
             break;
      case 6:printf("Friday");
             break;
      case 7:printf("Saturday");
             break;

    default:
    printf("Invalid Choice");
}

return 0;
}
