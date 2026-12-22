#include <stdio.h>
#include <string.h>


int main() {
  int matrix[2][3] = { {1, 4, 2}, {3, 6, 8} };


  // Loop through an array
  int i, j;
  for (i = 0; i < 2; i++) {
    for (j = 0; j < 3; j++) {
      printf("%d\n", matrix[i][j]);
    }
  }

char greetings[] = "Hello     World!";
printf("%s", greetings);
printf("%s    %c%c \n", greetings, greetings[1], greetings[6]);

char grettings1[] ={'H', 'e', ' ', 'L', '\0'};
printf("%s", grettings1);

  char alphabet[27] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  printf("%zu\n", strlen(alphabet));   // 26
  printf("%zu\n", sizeof(alphabet));   // 27

// COPY STRINGS
char str1[20] = "Hello ";
char str2[] = "World!";

strcat(str1, str2);
printf("%s", str1);

strcpy(str1, str2);
printf("%s\n", str1);

// Comparing strings
char strr1[] = "Hello";
char strr2[] = "World!";
char strr3[] = "Hello";

printf("%d %d", strcmp(strr1, strr2), strcmp(strr1, strr3));




 

  
  return 0;
}
