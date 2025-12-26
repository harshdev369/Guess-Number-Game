// NUMBER GUESSUNG GAME :


#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main (){
    srand(time(0));
int random_number = (rand() %  100) + 1;
int no_of_guesses = 0;
int guessed;
printf("guess he number");
 do {
    printf("guess the number");
    scanf("%d",&guessed);
    if (guessed > random_number){
        printf(" lower number please \n");
    }
    else{
        printf(" higher number please \n");
    }
    no_of_guesses++;
 }while(guessed!=random_number);
 printf("you guessed the number in %d guesses",no_of_guesses);
}