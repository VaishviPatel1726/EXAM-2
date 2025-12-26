#include <stdio.h>

int main() {

    int score;
    char grade;

    printf("Enter Your Score (0-100):");
    scanf("%d", &score);

    if(score<0 || score>100){
        printf("Invalide Score! Please Enter a Value.\n");
    }
        grade=(score>=90)
            ?'A':
            (score>=80)
            ?'B':
            (score>=70)
            ?'C':
            (score>=60)
            ?'D'
            :'F';

    printf("YOUR GRADE IS:%c\n",grade);

       switch(grade) {
        case 'A':
            printf("Excellent Work..\n");
            break;

        case 'B':
            printf("Well Done...\n");
            break;

        case 'C':
            printf("Good Job...\n");
            break;

        case 'D':
            printf("You Passed...\n");
            break;

        case 'F':
            printf("Sorry,You Failed...\n");
            break;
       }

    return 0;
}