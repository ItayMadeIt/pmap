#include <fcntl.h>
#include <unistd.h>

int main()
{
    int fd = open("results/test.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);

    write(fd, "hello", sizeof("hello") - 1);
}