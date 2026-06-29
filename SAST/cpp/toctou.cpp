// "Time Of Check to Time Of Use" (TOCTOU) vulnerabilities occur when an application:

//     First, checks permissions or attributes of a file: for instance, is a file a symbolic link?
//     Next, performs some operations such as writing data to this file.

#include <stdio.h>
#include <fcntl.h>
#include <errno.h>
#include <unistd.h>

void fopen_with_toctou(const char *file) {
  int fd = open(file, O_CREAT | O_EXCL | O_WRONLY, 0600);
  if (fd == -1) {
    /* Handle error */
    return;
  }

  FILE *f = fdopen(fd, "w");
  if (NULL == f) {
    close(fd);
    /* Handle error */
    return;
  }

  if (fclose(f) == EOF) {
    /* Handle error */
  }
}


    // OWASP Top 10 2021 Category A1 - Broken Access Control
    // OWASP Top 10 2017 Category A5 - Broken Access Control
    // MITRE, CWE-367 - Time-of-check Time-of-use (TOCTOU) Race Condition
    // CERT, FIO45-C. - Avoid TOCTOU race conditions while accessing files
