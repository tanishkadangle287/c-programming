#include<stdio.h>
int main() {
int intArr[5];
float floatArr[5];
char charArr[5];
int i;
//input integer array
printf("Enter 5 integer elements: ");
for (i=0; i<5; i++); {
scanf("%d", &intArr[i]);
}
//input float array
printf("Enter 5 float elements: ");
for (i=0; i<5; i++) {
scanf("%f", &floatArr[i]);
}
//input character array
printf("Enter 5 character elements: ");
for (i=0; i<5; i++); {
scanf("%c", charArr[i]);
}
//display integer array value and addresses
printf("\ninteger Array:\n");
for (i=0; i<5; i++) {
printf("Value = %d\tAddress = %p\", intArr[i], (void*)&intArr[i]);
  }
  //display float array values and addresses
  printf("\nFloat Array:\n");
for (i=0; i<5; i++); {
printf("Value =%.2f\tAddress =%p\n",floatArr[i], (void*)&floatArr[i]);
}
//Display character array values and adsressess
printf("\nCharacter Array;\n");
for (i=0; i<5; i++) {
printf("Value = %c\tAddress = %p\n", charArr[i], (void*)&charArr[i]);
}
return 0;
}
  
