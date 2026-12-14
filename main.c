#include <stdio.h>
#include <string.h>

// 1-funksiya: Sarlavha chiqarish
void printHeader()
{
    printf("================================\n");
    printf("       WORD MEMORIZATION\n");
    printf("================================\n");
}

// 2-funksiya: Savol berish va javobni tekshirish
int askQuestion(int number, const char* word, const char* correctAnswer)
{
    char answer[50];

    printf("\n%d. %s = ?\n", number, word);
    printf("Your answer: ");

    scanf_s("%49s", answer, (unsigned)sizeof(answer));

    if (strcmp(answer, correctAnswer) == 0)
    {
        printf("Correct!\n");
        return 1;
    }
    else
    {
        printf("Wrong! Answer: %s\n", correctAnswer);
        return 0;
    }
}

int main()
{
    const char* koreanWords[10] = {
    "annyeong",
    "gamsahamnida",
    "mianhae",
    "saranghae",
    "mul",
    "bap",
    "chingu",
    "hakgyo",
    "seonsaengnim",
    "eomma"
    };

    const char* uzbekAnswers[10] = {
        "salom",
        "rahmat",
        "kechir",
        "sevaman",
        "suv",
        "guruch",
        "dost",
        "maktab",
        "ustoz",
        "ona"
    };

    int score = 0;
    int i;

    printHeader();

    for (i = 0; i < 10; i++)
    {
        score += askQuestion(i + 1, koreanWords[i], uzbekAnswers[i]);
    }

    printf("\n================================\n");
    printf("Your score: %d / 10\n", score);
    printf("================================\n");

    return 0;
}