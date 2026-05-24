#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>


int main(int argc, char **argv) {
    if (argc != 2) {
        fprintf(stderr, "Usage: forkloop <iterations>\n");
        exit(1);
    }

    int iterations = strtol(argv[1], NULL, 10);

    int n = 0, i = 0;
    while (n == 0 && i < iterations) {
      printf("ppid = %d, pid = %d, i = %d\n", getppid(), getpid(), i);
      n = fork();
      if (n < 0) {
	perror("fork");
	exit(1);
      }
      i++;
    }

    return 0;
}
