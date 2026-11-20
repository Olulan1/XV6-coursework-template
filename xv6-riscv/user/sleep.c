#include "kernel/types.h"
#include "user/user.h"
int main(int argc, char *argv[]) { 
    // argv is an arr of strings
    // these strings are the args the user has passed in
    // easiest example: First string (chararray) after the intial arg
    if (argc != 2) {
        fprintf(2, "Issue");
        exit(1);
    } else {
    // argv[0] == sleep.c (the file called)
    // argv[1] == first arg of the cli
    int sleepLen = atoi(argv[1]);
    pause(sleepLen);
    // s = string
    // d = decimal (type)
    // f = float
    /*maybes below*/
    // h/x = hex
    // l = long 
    // fprintf(1, "Slept for %d seconds.\n", sleepLen);
    /*[openfile1, openfile2] fprintf //
        [0] is passed -> therefore writing to that file 
    */ 
    // starts getting compiled after file is called, most likely
    // each command has their own array of file descriptors(mutally exclusive)
    // 0 for cli input 5
    // 1 for cli standard output
    // 2 error
    exit(0);
    }
};