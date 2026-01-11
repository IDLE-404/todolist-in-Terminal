#include <stdio.h>

int main(){
    int total = 0;
    int aCount = 0;
    int bCount = 0 ;
    int cCount = 0 ;
    int dCount = 0 ;
    int fCount = 0 ;
    int counter = 0;

    int grade;

    printf("%s", "Enter grade or -1 to end ");
    scanf("%d", &grade);

    while (grade != -1){
        if (grade >= 0 && grade <= 100){
            total += grade;
            counter++;

            if(grade >= 90){
                aCount++;
            }
            else if(grade >= 80){
                bCount++;
            }
            else if(grade >= 70){
                cCount++;
            }
            else if(grade >= 60){
                dCount++;
            }
            else{
                fCount++;
            }
        }
        else{
            printf("error\n");
        }
        printf("Enter grade or -1 to end: ");
        scanf("%d", &grade);
    }
    if (counter != 0){
        float average = (float) total / counter;
        printf("\nTotal grades: %d\n", counter);
        printf("Average: %.2f\n", average);
        printf("A: %d\nB: %d\nC: %d\nD: %d\nF: %d\n",
               aCount, bCount, cCount, dCount, fCount);
    }
    else {
        printf("No grades entered\n");
    }
    
        
    
}