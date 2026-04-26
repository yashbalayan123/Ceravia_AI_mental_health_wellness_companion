// This is the entry point of the backend application.
// It starts the API server which listens for client requests.
#include "ApiServer.h"
using namespace std;
int main() {
    ApiServer api;      // Create an object of ApiServer class
    api.start(5002);    // Start the API server on port 5002
    return 0;
}