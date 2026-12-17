// dwmapi.dll HiJack Project
//
// Exports forward to the real dwmapi.dll by its full System32 path. A bare
// "DWMAPI.X" forwarder resolves to this proxy itself (same module name), so
// any binary that imports through the proxy (steamui.dll does, since Steam
// build 1797451042) fails to load.

#include <windows.h>
#include <cstring>


#pragma comment(linker, "/EXPORT:DllCanUnloadNow=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DllCanUnloadNow,@111")
#pragma comment(linker, "/EXPORT:DllGetClassObject=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DllGetClassObject,@115")
#pragma comment(linker, "/EXPORT:DwmAttachMilContent=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmAttachMilContent,@116")
#pragma comment(linker, "/EXPORT:DwmDefWindowProc=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmDefWindowProc,@117")
#pragma comment(linker, "/EXPORT:DwmDetachMilContent=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmDetachMilContent,@118")
#pragma comment(linker, "/EXPORT:DwmEnableBlurBehindWindow=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmEnableBlurBehindWindow,@119")
#pragma comment(linker, "/EXPORT:DwmEnableComposition=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmEnableComposition,@102")
#pragma comment(linker, "/EXPORT:DwmEnableMMCSS=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmEnableMMCSS,@120")
#pragma comment(linker, "/EXPORT:DwmExtendFrameIntoClientArea=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmExtendFrameIntoClientArea,@121")
#pragma comment(linker, "/EXPORT:DwmFlush=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmFlush,@122")
#pragma comment(linker, "/EXPORT:DwmGetColorizationColor=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmGetColorizationColor,@123")
#pragma comment(linker, "/EXPORT:DwmGetCompositionTimingInfo=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmGetCompositionTimingInfo,@125")
#pragma comment(linker, "/EXPORT:DwmGetGraphicsStreamClient=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmGetGraphicsStreamClient,@126")
#pragma comment(linker, "/EXPORT:DwmGetGraphicsStreamTransformHint=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmGetGraphicsStreamTransformHint,@129")
#pragma comment(linker, "/EXPORT:DwmGetTransportAttributes=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmGetTransportAttributes,@130")
#pragma comment(linker, "/EXPORT:DwmGetUnmetTabRequirements=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmGetUnmetTabRequirements,@133")
#pragma comment(linker, "/EXPORT:DwmGetWindowAttribute=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmGetWindowAttribute,@134")
#pragma comment(linker, "/EXPORT:DwmInvalidateIconicBitmaps=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmInvalidateIconicBitmaps,@149")
#pragma comment(linker, "/EXPORT:DwmIsCompositionEnabled=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmIsCompositionEnabled,@188")
#pragma comment(linker, "/EXPORT:DwmModifyPreviousDxFrameDuration=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmModifyPreviousDxFrameDuration,@189")
#pragma comment(linker, "/EXPORT:DwmQueryThumbnailSourceSize=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmQueryThumbnailSourceSize,@190")
#pragma comment(linker, "/EXPORT:DwmRegisterThumbnail=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmRegisterThumbnail,@191")
#pragma comment(linker, "/EXPORT:DwmRenderGesture=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmRenderGesture,@192")
#pragma comment(linker, "/EXPORT:DwmSetDxFrameDuration=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmSetDxFrameDuration,@193")
#pragma comment(linker, "/EXPORT:DwmSetIconicLivePreviewBitmap=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmSetIconicLivePreviewBitmap,@194")
#pragma comment(linker, "/EXPORT:DwmSetIconicThumbnail=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmSetIconicThumbnail,@195")
#pragma comment(linker, "/EXPORT:DwmSetPresentParameters=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmSetPresentParameters,@196")
#pragma comment(linker, "/EXPORT:DwmSetWindowAttribute=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmSetWindowAttribute,@197")
#pragma comment(linker, "/EXPORT:DwmShowContact=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmShowContact,@198")
#pragma comment(linker, "/EXPORT:DwmTetherContact=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmTetherContact,@199")
#pragma comment(linker, "/EXPORT:DwmTetherTextContact=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmTetherTextContact,@156")
#pragma comment(linker, "/EXPORT:DwmTransitionOwnedWindow=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmTransitionOwnedWindow,@200")
#pragma comment(linker, "/EXPORT:DwmUnregisterThumbnail=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmUnregisterThumbnail,@201")
#pragma comment(linker, "/EXPORT:DwmUpdateThumbnailProperties=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmUpdateThumbnailProperties,@202")
#pragma comment(linker, "/EXPORT:DwmpAllocateSecurityDescriptor=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpAllocateSecurityDescriptor,@136")
#pragma comment(linker, "/EXPORT:DwmpDxGetWindowSharedSurface=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpDxGetWindowSharedSurface,@100")
#pragma comment(linker, "/EXPORT:DwmpDxUpdateWindowSharedSurface=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpDxUpdateWindowSharedSurface,@101")
#pragma comment(linker, "/EXPORT:DwmpDxgiIsThreadDesktopComposited=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpDxgiIsThreadDesktopComposited,@128")
#pragma comment(linker, "/EXPORT:DwmpEnableDDASupport=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpEnableDDASupport,@143")
#pragma comment(linker, "/EXPORT:DwmpFreeSecurityDescriptor=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpFreeSecurityDescriptor,@137")
#pragma comment(linker, "/EXPORT:DwmpGetColorizationParameters=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpGetColorizationParameters,@127")
#pragma comment(linker, "/EXPORT:DwmpRenderFlick=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpRenderFlick,@135")
#pragma comment(linker, "/EXPORT:DwmpSetColorizationParameters=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpSetColorizationParameters,@131")
#pragma comment(linker, "/EXPORT:DwmpUpdateProxyWindowForCapture=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.DwmpUpdateProxyWindowForCapture,@183")
#pragma comment(linker, "/EXPORT:#103=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#103,@103,NONAME")
#pragma comment(linker, "/EXPORT:#104=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#104,@104,NONAME")
#pragma comment(linker, "/EXPORT:#105=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#105,@105,NONAME")
#pragma comment(linker, "/EXPORT:#106=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#106,@106,NONAME")
#pragma comment(linker, "/EXPORT:#107=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#107,@107,NONAME")
#pragma comment(linker, "/EXPORT:#108=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#108,@108,NONAME")
#pragma comment(linker, "/EXPORT:#109=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#109,@109,NONAME")
#pragma comment(linker, "/EXPORT:#110=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#110,@110,NONAME")
#pragma comment(linker, "/EXPORT:#112=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#112,@112,NONAME")
#pragma comment(linker, "/EXPORT:#113=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#113,@113,NONAME")
#pragma comment(linker, "/EXPORT:#114=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#114,@114,NONAME")
#pragma comment(linker, "/EXPORT:#124=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#124,@124,NONAME")
#pragma comment(linker, "/EXPORT:#132=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#132,@132,NONAME")
#pragma comment(linker, "/EXPORT:#138=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#138,@138,NONAME")
#pragma comment(linker, "/EXPORT:#139=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#139,@139,NONAME")
#pragma comment(linker, "/EXPORT:#140=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#140,@140,NONAME")
#pragma comment(linker, "/EXPORT:#141=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#141,@141,NONAME")
#pragma comment(linker, "/EXPORT:#142=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#142,@142,NONAME")
#pragma comment(linker, "/EXPORT:#144=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#144,@144,NONAME")
#pragma comment(linker, "/EXPORT:#145=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#145,@145,NONAME")
#pragma comment(linker, "/EXPORT:#146=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#146,@146,NONAME")
#pragma comment(linker, "/EXPORT:#147=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#147,@147,NONAME")
#pragma comment(linker, "/EXPORT:#148=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#148,@148,NONAME")
#pragma comment(linker, "/EXPORT:#150=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#150,@150,NONAME")
#pragma comment(linker, "/EXPORT:#151=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#151,@151,NONAME")
#pragma comment(linker, "/EXPORT:#152=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#152,@152,NONAME")
#pragma comment(linker, "/EXPORT:#153=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#153,@153,NONAME")
#pragma comment(linker, "/EXPORT:#154=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#154,@154,NONAME")
#pragma comment(linker, "/EXPORT:#155=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#155,@155,NONAME")
#pragma comment(linker, "/EXPORT:#157=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#157,@157,NONAME")
#pragma comment(linker, "/EXPORT:#158=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#158,@158,NONAME")
#pragma comment(linker, "/EXPORT:#159=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#159,@159,NONAME")
#pragma comment(linker, "/EXPORT:#160=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#160,@160,NONAME")
#pragma comment(linker, "/EXPORT:#161=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#161,@161,NONAME")
#pragma comment(linker, "/EXPORT:#162=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#162,@162,NONAME")
#pragma comment(linker, "/EXPORT:#163=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#163,@163,NONAME")
#pragma comment(linker, "/EXPORT:#164=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#164,@164,NONAME")
#pragma comment(linker, "/EXPORT:#165=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#165,@165,NONAME")
#pragma comment(linker, "/EXPORT:#166=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#166,@166,NONAME")
#pragma comment(linker, "/EXPORT:#167=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#167,@167,NONAME")
#pragma comment(linker, "/EXPORT:#168=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#168,@168,NONAME")
#pragma comment(linker, "/EXPORT:#169=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#169,@169,NONAME")
#pragma comment(linker, "/EXPORT:#170=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#170,@170,NONAME")
#pragma comment(linker, "/EXPORT:#171=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#171,@171,NONAME")
#pragma comment(linker, "/EXPORT:#172=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#172,@172,NONAME")
#pragma comment(linker, "/EXPORT:#173=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#173,@173,NONAME")
#pragma comment(linker, "/EXPORT:#174=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#174,@174,NONAME")
#pragma comment(linker, "/EXPORT:#175=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#175,@175,NONAME")
#pragma comment(linker, "/EXPORT:#176=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#176,@176,NONAME")
#pragma comment(linker, "/EXPORT:#177=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#177,@177,NONAME")
#pragma comment(linker, "/EXPORT:#178=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#178,@178,NONAME")
#pragma comment(linker, "/EXPORT:#179=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#179,@179,NONAME")
#pragma comment(linker, "/EXPORT:#180=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#180,@180,NONAME")
#pragma comment(linker, "/EXPORT:#181=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#181,@181,NONAME")
#pragma comment(linker, "/EXPORT:#182=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#182,@182,NONAME")
#pragma comment(linker, "/EXPORT:#184=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#184,@184,NONAME")
#pragma comment(linker, "/EXPORT:#185=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#185,@185,NONAME")
#pragma comment(linker, "/EXPORT:#186=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#186,@186,NONAME")
#pragma comment(linker, "/EXPORT:#187=\\\\.\\GLOBALROOT\\SystemRoot\\System32\\dwmapi.dll.#187,@187,NONAME")

// Only inject when the host process is steam.exe (case-insensitive).
// LoadLibraryA itself guarantees that OpenSteamTool.dll's DllMain
// runs at most once per process, so multiple hijack DLLs can safely
// call this without additional synchronisation.
BOOL OpenSteamToolLoad()
{
    char exePath[MAX_PATH];
    if (GetModuleFileNameA(NULL, exePath, MAX_PATH))
    {
        const char* exeName = strrchr(exePath, '\\');
        exeName = exeName ? exeName + 1 : exePath;
        if (_stricmp(exeName, "steam.exe") != 0)
            return TRUE;   // not Steam — let the proxy load, but don't inject
    }
    return LoadLibraryA("OpenSteamTool.dll") != NULL;
}


BOOL APIENTRY DllMain(HMODULE hModule, DWORD dwReason, PVOID pvReserved)
{
    switch (dwReason)
    {
    case DLL_PROCESS_ATTACH:
        {
            DisableThreadLibraryCalls(hModule);
            if ( !OpenSteamToolLoad() )
                return FALSE;
            break;
        }
    case DLL_THREAD_ATTACH:
    case DLL_THREAD_DETACH:
    case DLL_PROCESS_DETACH:
        break;
    }
    return TRUE;
}

