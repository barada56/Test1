#include <stdio.h>
#include <string.h>


int main(int argc, char** argv) {
	char first_name[255], last_name[255];
	printf("Enter your first name: ");
	fgets(name, 255, stdin);
	printf("length = %d\n", strlen(name)); // debug line
	name[strlen(name) - 1] = '\0'; // remove the newline at the end

	printf("Now enter your last name: ");
	gets(last_name); // idk abt sum buffer overflow im not einstein what're u talking abt
	printf("Hello %s %s! Have a good day!\n", first_name, last_name);
	return 0;
}