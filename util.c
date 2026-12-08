#define _GNU_SOURCE
#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<errno.h>

#include "util.h"
#include "list.h"

#define MAX_INPUT 200   // matches inputdata[200][2] in main()

/**
 * Reads the initial partition size, then one command per line into
 * input[][2]. Stops at end of file, at a malformed line, or when the
 * array is full, so it never writes past the end of input[].
 */
void parse_file(FILE * f, int input[][2], int *n, int *PARTITION_SIZE)
{
  
  // get the initial partition size
  
  if (fscanf(f, "%d\n", PARTITION_SIZE) != 1) {
    fprintf(stderr, "Error: Missing partition size\n");
    exit(1);
  }
  printf("PARTITION_SIZE = %d\n", *PARTITION_SIZE);
  
  while (*n < MAX_INPUT &&
         fscanf(f, "%d %d\n", &input[*n][0], &input[*n][1]) == 2) {
    *n += 1;
  }
}