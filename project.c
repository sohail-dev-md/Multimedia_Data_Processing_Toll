#include <stdio.h>
#include <string.h>

#include "filter/filter.h"
#include "recover/recover.h"
#include "volume/volume.h"

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        fprintf(stderr, "Usage: ./project <command> [args...]\n");
        return 1;
    }

    if (strcmp(argv[1], "filter") == 0)
    {
        return filter_main(argc - 1, argv + 1);
    }
    else if (strcmp(argv[1], "recover") == 0)
    {
        return recover_main(argc - 1, argv + 1);
    }
    else if (strcmp(argv[1], "volume") == 0)
    {
        return volume_main(argc - 1, argv + 1);
    }
    else
    {
        fprintf(stderr, "Unknown command: %s\n", argv[1]);
        return 1;
    }
}
