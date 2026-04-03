#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char input[256];
char *token;
double result = 0.0;
double number;
char last_op = '+';
int first = 1;

printf("Vvedite virajenie: ");
fgets(input, sizeof(input), stdin);
input[strcspn(input, "\n")] = '\0';
token = strtok(input, " ");

