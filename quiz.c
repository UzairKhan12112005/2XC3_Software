#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {

    char *q1 = "What command is used to list files in a directory?";
    char *q2 = "Which of the two = or == is used for assigning?";
    char *q3 = "What command is used to create a github repository?";

    char *a1 = "ls";
    char *a2 = "=";
    char *a3 = "git init";

    char *error = "Usage: quiz [-q] [-q <question number (1-3)>] [-a <question number (1-3)> <answer>]\nTry 'quiz --help' for more information";

    if (strcmp(argv[1], "-q") == 0) {
        if(strcmp(argv[2], "1") == 0) {
            puts(q1);
        } else if(strcmp(argv[2], "2") == 0) {
            puts(q2);
        } else if(strcmp(argv[2], "3") == 0) {
            puts(q3);
        } else {
            puts(error);
            exit(EXIT_FAILURE);
        }
    } else if (strcmp(argv[1], "-a") == 0) {
        if(strcmp(argv[2], "1") == 0) {
            if(strcmp(argv[3], "ls") == 0) {
                puts("Your Answer is Correct!");
            } else {
                puts("Your answer is Incorrect!");
            }
        } else if(strcmp(argv[2], "2") == 0) {
            if(strcmp(argv[3], "=") == 0) {
                puts("Your Answer is Correct!");
            } else {
                puts("Your answer is Incorrect!");
            }
        } else if(strcmp(argv[2], "3") == 0) {
            if(strcmp(argv[3], "git init") == 0) {
                puts("Your Answer is Correct!");
            } else {
                puts("Your answer is Incorrect!");
            }
        } else {
            puts(error);
            exit(EXIT_FAILURE);
        }
    } else if (strcmp(argv[1], "--help") == 0) {
        puts("""Usage: The user can check for a question and try to answer it.\n\n -q <question number>\t\tThe Question Number has to be from 1-3, prints out the question asked\n -a <question number> <answer>\t\tChecks and tells you if your answer for 1-3 is correct or incorrect\n\nExamples:\n\tquiz -q 1   Outputs: What command is used to list files in a directory?""");
    } else {
        puts(error);
        exit(EXIT_FAILURE);
    }

    return EXIT_SUCCESS;
}
