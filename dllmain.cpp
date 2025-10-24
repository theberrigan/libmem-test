#include <iostream>

#define WIN32_LEAN_AND_MEAN
#include <windows.h>

#include "libmem/libmem.h"



BOOL APIENTRY DllMain(
    HMODULE hModule,
    DWORD  reason,
    LPVOID lpReserved
) {
    if (reason == DLL_PROCESS_ATTACH) {
        lm_module_t game_mod;

	    if (LM_FindModule("client.dll", &game_mod) == LM_TRUE) {
	        std::cout << game_mod.path << std::endl;	    
	    }
        
    }

    return TRUE;
}

