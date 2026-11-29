/* Write a C program to check whether the entered character is capital letter,small letter,digit or any special character.
(Using if-else ladder) */

#include<stdio.h>
int main(){

//Variable Declaration
char ch;

//User Input
printf("\nEnter any character: ");
scanf(" %c",&ch);

//Checking Different Conditions

//For Capital Letter
if(ch>='A' && ch<='Z'){
printf("\nYou have entered a capital letter.");
}

//For Small Letter
else if(ch>='a' && ch<='z'){
printf("\nYou have entered a small letter.");
}

//For digit
else if(ch>='0' && ch<='9'){
printf("\nYou have entered a digit.");
}

//For special character
else{
printf("\nYou have entered a special character.");
}

return 0;
}
