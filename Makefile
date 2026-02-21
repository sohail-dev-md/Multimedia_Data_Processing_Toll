CC = clang
CFLAGS = -ggdb3 -gdwarf-4 -O0 -std=c11 -Wall -Werror -Wextra
LDLIBS = -lm

project:
	$(CC) $(CFLAGS) -o project \
	project.c \
	filter/filter.c filter/helpers.c \
	recover/recover.c \
	volume/volume.c \
	$(LDLIBS)
