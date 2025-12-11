#include <stdio.h>

int main(){
    char name[30];
    int answer1, answer2, answer3, answer4, answer5;
    int gryffindor = 0;
    int ravenclaw = 0;
    int slytherin = 0;
    int hufflepuff = 0;

    printf("----------SORTING HAT-----------\n");
    printf("Welcome to Hogwarts young wizards!\nToday you will be sorted in your new houses.\n");
    printf("In order to complete the process, you will be asked a few questions.\nLet's get started.\n");
    printf("What should I call you?\n");
    fgets(name, sizeof(name), stdin);
    printf("Nice to meet you,%s", name);

    printf("Q1) Choose a colour(1-4):\n1)blue\n2)red\n3)green\n4)yellow\n");
    scanf(" %d", &answer1);

    if(answer1 == 1){
        ravenclaw += 1;
    }
    else if(answer1 == 2){
        gryffindor += 1;
    }
    else if(answer1 == 3){
        slytherin += 1;
    }
    else{
        hufflepuff += 1;
    }

    printf("Q2) What better defines you?(1-4)\n1)Wise\n2)Bold\n3)Kind\n4)Ambitious\n");
    scanf(" %d", &answer2);

    if(answer2 == 1){
        ravenclaw += 2;
    }
    else if(answer2 == 2){
        gryffindor += 2;
    }
    else if(answer2 == 3){
        hufflepuff += 2;
    }
    else{
        slytherin += 2;
    }

    printf("Q3)Dusk or Dawn?(1-2)\n1)Dusk\n2)Dawn\n");
    scanf(" %d", &answer3);

    if(answer3 == 1){
        slytherin +=2;
        ravenclaw += 2;
    }
    else{
        gryffindor +=2;
        hufflepuff +=2;
    }

    printf("Q4)Forest or Meadow?(1-2)\n1)Forest\n2)Meadow\n");
    scanf(" %d", &answer4);

    if(answer4 == 1){
        ravenclaw += 2;
        slytherin += 2;
    }
    else{
        gryffindor += 2;
        hufflepuff += 2;
    }

    printf("Q5)Four boxes are placed before you. Which would you try and open?(1-4)\n");
    printf("1)The small tortoiseshell box, embellished with gold, inside which some small creature seems to be squeaking.\n");
    printf("2)The gleaming jet black box with a silver lock and key, marked with a mysterious rune that you know to be the mark of Merlin.\n");
    printf("3)The ornate golden casket, standing on clawed feet, whose inscription warns that both secret knowledge and unbearable temptation lie within.\n");
    printf("4)The small pewter box, unassuming and plain, with a scratched message upon it that reads ‘I open only for the worthy.'\n");
    scanf(" %d", &answer5);

    if(answer5 == 1){
        hufflepuff += 3;
    }
    else if(answer5 == 2){
        slytherin += 3;
    }
    else if(answer5 == 3){
        ravenclaw += 3;
    }
    else{
        gryffindor += 3;
    }

    if(gryffindor >= slytherin && gryffindor >= ravenclaw && gryffindor >= hufflepuff){
        printf("I can feel your courage, young lion cub! GRYFFINDOR!");
    }
    else if(ravenclaw >= slytherin && ravenclaw >= hufflepuff){
        printf("You're a smart one, aren't ya!? RAVENCLAW!");
    }
    else if(slytherin >= hufflepuff){
        printf("I see! You want great things in life. SLYTHERIN!");
    }
    else{
        printf("I feel great kindness from you, little one! HUFFLEPUFF!");
    }

return 0;
}
