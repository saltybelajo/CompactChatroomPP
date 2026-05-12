#include <cstdio>
#include <chrono>
#include <string>
#include <netinet/in.h>
#include <unistd.h>

#include <fmt/chrono.h>
#include <fmt/format.h>
#include <fmt/ranges.h>

using namespace std;

int server_main(int argc, char* argv[]) {

    int accept_fd, connect_fd;
    struct sockaddr_in serv_addr;
    
    setvbuf(stdout, NULL, _IONBF, 0);

    if (argc < 2) {
        fmt::print(stdout, "Usage: ./server <ipv4addr> <port>");
        goto end;
    }

    auto ipv4addr_from_argv = argv[0];
    auto port_from_argv = argv[1];
    



    end: 
        fmt::print(stdout, "Terminating...\n");
        exit(EXIT_SUCCESS);
}