#include <stdio.h>

int main() {
   char nome[20];
   printf("Who are you?\n");
   scanf("%s", &nome);
   printf("Hello, %s!\n", nome); 
}