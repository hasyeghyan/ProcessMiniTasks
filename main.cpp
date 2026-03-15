#include <iostream>
#include <fstream>
#include <unistd.h>
#include <sys/wait.h>

int main() {

    //6
    pid_t pid = fork();
    std::ifstream file("file.txt");
    
    if (pid == -1) {
        printf("%s\n", "Couldn't fork");
    } else if (pid > 0) { 
        wait(NULL);
        std::string line;
        size_t count = 0;
        while (std::getline(file, line)) ++count;
        std::cout << "Line count is " << count << std::endl;
    } else if (pid == 0) {
        int count = 0;
        std::string word;
        while (file >> word) ++count;
        std::cout << "Word count is " << count << std::endl;
    }

    return 0;
}