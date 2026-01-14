#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // --- Step 1: Store questions, options, and answers ---
    char *questions[10] = {
        "Which language is used to create operating systems?",
        "Who developed the C programming language?",
        "What is the extension of a C program file?",
        "Which symbol is used to end a statement in C?",
        "Which of the following is a loop in C?",
        "What is the correct syntax to print in C?",
        "Which keyword is used to declare a variable in C?",
        "Which header file is used for input-output functions?",
        "Which function is used to read a single character?",
        "Which of the following is used for comments in C?"
    };

    char *options[10][4] = {
        {"Python", "C", "HTML", "Java"},
        {"Dennis Ritchie", "James Gosling", "Bjarne Stroustrup", "Guido van Rossum"},
        {".txt", ".exe", ".c", ".cpp"},
        {". (dot)", ", (comma)", "; (semicolon)", ": (colon)"},
        {"for", "repeat", "iterate", "cycle"},
        {"print()", "printf()", "cout<<", "echo"},
        {"int", "number", "var", "let"},
        {"math.h", "stdio.h", "input.h", "stdlib.h"},
        {"getc()", "input()", "scan()", "read()"},
        {"// comment", "** comment **", "## comment ##", "<!-- comment -->"}
    };

    char answers[10] = {'B','A','C','C','A','B','A','B','A','A'};
    int asked[10] = {0}; // to avoid repeating questions

    int score = 0;
    char ans;
    srand(time(0)); // random seed

    printf(" Welcome to the Quiz Game!\n\n");

    // --- Step 2: Ask any 5 random questions ---
    for (int i = 1; i <= 5; i++) {
        int q;
        do {
            q = rand() % 10; // pick random question number 0–9
        } while (asked[q] == 1);

        asked[q] = 1; // mark question as asked

        printf("Q%d: %s\n", i, questions[q]);
        printf("A. %s\nB. %s\nC. %s\nD. %s\n", 
               options[q][0], options[q][1], options[q][2], options[q][3]);

        printf("Enter your answer (A/B/C/D): ");
        scanf(" %c", &ans);

        if (ans == answers[q] || ans == answers[q] + 32) { // +32 = lowercase
            printf(" Correct!\n\n");
            score++;
        } else {
            printf(" Wrong! Correct answer: %c\n\n", answers[q]);
        }
    }

    // --- Step 3: Show final score ---
    printf("-----------------------------\n");
    printf("Your Final Score: %d / 5\n", score);

    if (score == 5)
        printf(" Excellent! You know C very well!\n");
    else if (score >= 3)
        printf(" Good Job! Keep learning.\n");
    else
        printf("You need more practice.\n");

    return 0;
}
