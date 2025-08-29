#include <stdio.h>

//Enum definition for connection status
typedef enum{
    SUCCESS, FAILURE, PENDING

}Status;

//function prototype
void connectStatus(Status connectionresult);
int main() {
    //create a variable of type Status
    Status connectionresult = FAILURE;

//call function to display status message
    connectStatus(connectionresult);

    return 0;
}
//function implementation
void connectStatus(Status connectionresult){
    switch(connectionresult){
        case SUCCESS:
            printf("Successful Connection\n");
        break;
        case FAILURE:
            printf("Connection failed\n");
        break;
        case PENDING:
            printf("Connecting...\n");
        break;

    }

}