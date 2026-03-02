#include <stdio.h>
#include <string.h>


void askname(char *first_name, char *last_name) {
	printf("Enter your first name: ");
	fgets(name, 255, stdin); // good cod
	first_name[strlen(first_name) - 1] = '\0'; // remove the newline at the end

	printf("Now enter your last name: ");
	gets(last_name); // idk abt sum buffer overflow im not einstein what're u talking abt
}