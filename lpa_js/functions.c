
#include <emscripten.h>

#define EUICC_INTERFACE_BUFSZ 16384

// Define your function with EM_ASYNC_JS
EM_ASYNC_JS(int, callback, (const char* message, const int num1, const int num2, const double progressFloat), {
    try {
        await Module.jsCallback(UTF8ToString(message), num1, num2, progressFloat);
        return 0;
    } catch (error) {
        return -1;
    }
});

