<<<<<<< HEAD
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main() {

char input[256];
char work[256];
char *token;
double result = 0.0;
double number;
char operator_symbol = '+';
int first_number = 1;
int i;
int operator_index = 0;

printf("Vvedite virajenie: ");
fgets(input, sizeof(input), stdin);
input[strcspn(input, "\n")] = '\0';
//token = strtok(input, " ");
strcpy(work, input);

for(i = 0; i < strlen(work); i++) {
	if(work[i] == '+' || work[i] == '-') {
		int is_unary = 0;
		if(i == 0) {
			is_unary = 1;
		}
		else if(work[i-1] == '+' || work[i-1] == '-' || work[i-1] == ' ') {
			is_unary = 1;
		}
		if(is_unary == 1) {
			continue;
		}
		work[i] = ' ';
	}
}
token = strtok(work, " ");
if(token != NULL) {
	number = atof(token);
	result = number;
	first_number = 0;	
}
operator_index = 0;
token = strtok(NULL, " ");

while(token != NULL) {
	number = atof(token);
	
	int found = 0;
	while(input[operator_index] != '\0' && found == 0) {
		if(input[operator_index] == '+' || input[operator_index] == '-') {
			int is_unary = 0;
			
			if(operator_index == 0) {
				is_unary = 1;
			}
			else if(input[operator_index-1] == '+' ||
			        input[operator_index-1] == '-' ||
					input[operator_index-1] == ' ') {
						is_unary = 1;
					}
			if(is_unary == 0) {
				operator_symbol = input[operator_index];
				found = 1;
			}		
		}
		operator_index++;
	}
	
	if(operator_symbol == '+') {
		result = result + number;
	}
	else if(operator_symbol == '-') {
		result = result - number;
	}
	
	token = strtok(NULL, " ");
}

printf("Result: %.2f\n", result);
system("pause");
return 0;

}

=======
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

>>>>>>> f6a0e5e875279945018bd2751964abefd7a7f8f8
