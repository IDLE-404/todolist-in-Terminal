#include <stdio.h>

#define MAX_TASKS 100 // директива процессора, круто потому что память не занемает 
#define MAX_LEN 100 // подстановка текста на этапе компиляции,  делаем размер массива на стадии компиляции, для качества работыю

int main(){

    char tasks[MAX_TASKS][MAX_LEN]; // двух мерный массив, испльзуем char, чтобы 
    int taskCount = 0;
    int choice ;

    while (1){
        printf("\n --TODO LIST -- \n");
        printf("1. Add task\n");
        printf("2. Show tasks\n");
        printf("3. Delete tasks\n");
        printf("0. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        if(choice == 1){
            printf("Enter task: \n");
            scanf(" %99[^\n]", tasks[taskCount]); //%[ — начало набора символов, ^ — НЕ / Читай ВСЁ, КРОМe \n, почему не %s потмоу что %S читает только до первого space 
            taskCount++;
        }
        else if(choice == 2){
            for(int i = 0; i < taskCount; i++){
                printf("%d. %s\n", i + 1, tasks[i]);
            }
        }
        else if(choice == 3){
            int indexDelete;
            if(taskCount == 0){
                printf("No tasks to delete\n");
            }
            else{
                printf("Enter task number to delete: ");
                scanf("%d", &indexDelete);

                indexDelete--;

                if (indexDelete < 0 || indexDelete >= taskCount){
                    printf("Invalid tastk\n");
                }
                else{
                    for (int i = indexDelete; i < taskCount - 1; i++){
                        for (int j = 0; j < MAX_LEN; j++){
                            tasks[i][j] = tasks[i + 1][j];
                        }
                        
                    }

                    taskCount--;
                    printf("Task deleted\n");
                    
                }
                
            }
        }
        else{
            printf("invalid choice\n");
        }


    }
        return 0;
}