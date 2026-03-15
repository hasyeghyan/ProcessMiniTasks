#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char* argv[]) {

    //1
    // pid_t pid = fork();

    // if (pid == -1) {
    //     printf("%s\n", "Couldn't fork");
    // } else if (pid > 0) { 
    //     wait(NULL);
    //     printf("I am parent with pid %d\n", getpid());    
    // } else if (pid == 0) {
    //     printf("I am child with pid %d and parent %d\n", getpid(), getppid());   
    //     exit(0);
    // }
    
    //2
    // for (int i = 0; i < 5; ++i) {
    //     pid_t pid = fork();
    //     if (pid > 0) {
    //         wait(NULL);
    //     } else if (pid == 0) {
    //         printf("Index %d PID %d\n", i, getpid());
    //         exit(0);
    //     }
    // }

    //printf("All children created\n");

    // 3
    // pid_t pid = fork();
    
    // if (pid == -1) {
    //     printf("Couldn't fork\n");
    // } else if (pid > 0) { 
    //     wait(NULL);
    //     printf("Listing finished\n");
    // } else if (pid == 0) {
    //     char* arr[] = {NULL};
    //     execv("/bin/ls", arr);
    // }

    //4
    // pid_t pid = fork();
    
    // if (pid == -1) {
    //     printf("Couldn't fork\n");
    // } else if (pid > 0) { 
    //     wait(NULL);
    //     printf("Listing finished\n");
    // } else if (pid == 0) {
    //     execv("/bin/echo", argv);
    // }

    //5
    // char arr[50];
    // char path[100];

    // printf("Enter command: ");
    // while (scanf("%s", arr)) {
    //     if (strcmp(arr, "exit") == 0) break;

    //     pid_t pid = fork();
    //     if (pid > 0) {
    //         wait(NULL);
    //     } else if (pid == 0) {
    //         snprintf(path, sizeof(path), "/bin/%s", arr);
    //         execv(path, argv);
    //         exit(0);
    //     }
    // }
   
    //7
    for (int i = 1; i < argc; ++i) {
        pid_t pid = fork();
        if (pid > 0) {
            wait(NULL);
        } else if (pid == 0) {
            char path[50];
            char* str[] = {NULL};
            snprintf(path, sizeof(path), "/bin/%s", argv[i]);  
            execv(path, str);
        }
    }

    printf("All children worked.\n");

    return 0;
}