/*
 * XREFs of DllMain @ 0x18004EDAC
 * Callers:
 *     dllmain_dispatch @ 0x180105DCC (dllmain_dispatch.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x18004E530 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     McGenEventRegister_EventRegister @ 0x18004EF94 (McGenEventRegister_EventRegister.c)
 *     WppInitUm @ 0x18004EFC0 (WppInitUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x18004F050 (WPP_INIT_CONTROL_ARRAY.c)
 *     WppCleanupUm @ 0x1800B0CC8 (WppCleanupUm.c)
 *     SHFusionUninitialize @ 0x1800B6504 (SHFusionUninitialize.c)
 *     McGenEventUnregister_EventUnregister @ 0x1800C473C (McGenEventUnregister_EventUnregister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x180104658 (-FreeTLS@@YAXPEAK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for DllMain @ 0x18004EDAC
 * Reason: Hex-Rays returned no pseudocode for 0x18004EDAC
 * Fallback: raw IDA disassembly follows.
 *
 * 000000018004EDAC: push    rbx
 * 000000018004EDAE: sub     rsp, 20h
 * 000000018004EDB2: mov     rbx, rcx
 * 000000018004EDB5: test    edx, edx
 * 000000018004EDB7: jz      loc_18004EF0F
 * 000000018004EDBD: cmp     edx, 1
 * 000000018004EDC0: jz      short loc_18004EDCE
 * 000000018004EDC2: mov     eax, 1
 * 000000018004EDC7: add     rsp, 20h
 * 000000018004EDCB: pop     rbx
 * 000000018004EDCC: retn
 * 000000018004EDCE: call    WPP_INIT_CONTROL_ARRAY
 * 000000018004EDD3: lea     rax, WPP_ThisDir_CTLGUID_AUTOPLAYLIB
 * 000000018004EDDA: mov     cs:qword_1804DBAA8, rax
 * 000000018004EDE1: lea     rdx, WPP_ThisDir_CTLGUID_APPPOS
 * 000000018004EDE8: lea     rax, WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB
 * 000000018004EDEF: mov     cs:WPP_REGISTRATION_GUIDS, rdx
 * 000000018004EDF6: mov     cs:qword_1804DBAB0, rax
 * 000000018004EDFD: lea     rax, WPP_ThisDir_CTLGUID_MTCUILIB
 * 000000018004EE04: mov     cs:qword_1804DBAB8, rax
 * 000000018004EE0B: lea     rax, WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB
 * 000000018004EE12: mov     cs:qword_1804DBAC0, rax
 * 000000018004EE19: lea     rax, WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER
 * 000000018004EE20: mov     cs:qword_1804DBAC8, rax
 * 000000018004EE27: lea     rax, WPP_MAIN_CB
 * 000000018004EE2E: mov     cs:WPP_GLOBAL_Control, rax
 * 000000018004EE35: call    WppInitUm
 * 000000018004EE3A: lea     r9, MICROSOFT_TWINUI_PUBLISHER_Context
 * 000000018004EE41: lea     r8, MICROSOFT_TWINUI_PUBLISHER_Context
 * 000000018004EE48: lea     rcx, MICROSOFT_TWINUI_PUBLISHER
 * 000000018004EE4F: call    McGenEventRegister_EventRegister
 * 000000018004EE54: movzx   r9d, cs:?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 000000018004EE5C: lea     r8, ?Traits@?1??EnableManifestedProviderForMicrosoftTelemetry@@YAK_K@Z@4QBEB; uchar const near * const `EnableManifestedProviderForMicrosoftTelemetry(unsigned __int64)'::`2'::Traits
 * 000000018004EE63: mov     rcx, cs:MICROSOFT_TWINUI_PUBLISHER_Context
 * 000000018004EE6A: mov     edx, 2
 * 000000018004EE6F: call    cs:__imp_EventSetInformation
 * 000000018004EE76: nop     dword ptr [rax+rax+00h]
 * 000000018004EE7B: lea     rcx, dword_1804D4188; CallbackContext
 * 000000018004EE82: call    TraceLoggingRegisterEx_EventRegister_EventSetInformation
 * 000000018004EE87: lea     r9, Microsoft_Windows_Shell_Core_Provider_Context
 * 000000018004EE8E: lea     r8, Microsoft_Windows_Shell_Core_Provider_Context
 * 000000018004EE95: lea     rcx, Microsoft_Windows_Shell_Core_Provider
 * 000000018004EE9C: call    McGenEventRegister_EventRegister
 * 000000018004EEA1: lea     r9, ApplicabilityEngine_ETW_Provider_Context
 * 000000018004EEA8: lea     r8, ApplicabilityEngine_ETW_Provider_Context
 * 000000018004EEAF: lea     rcx, ApplicabilityEngine_ETW_Provider
 * 000000018004EEB6: call    McGenEventRegister_EventRegister
 * 000000018004EEBB: lea     r9, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 000000018004EEC2: lea     r8, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 000000018004EEC9: lea     rcx, MICROSOFT_TWINAPI_PUBLISHER
 * 000000018004EED0: call    McGenEventRegister_EventRegister
 * 000000018004EED5: mov     rcx, rbx; hLibModule
 * 000000018004EED8: mov     cs:hModule, rbx
 * 000000018004EEDF: mov     cs:dword_1804DBF2C, 7Bh ; '{'
 * 000000018004EEE9: call    cs:__imp_DisableThreadLibraryCalls
 * 000000018004EEF0: nop     dword ptr [rax+rax+00h]
 * 000000018004EEF5: lea     rax, _lambda_7ef0a0c1aed96a870186b4ef085da81b____lambda_invoker_cdecl_
 * 000000018004EEFC: mov     cs:?g_hInstance@@3PEAUHINSTANCE__@@EA, rbx; HINSTANCE__ * g_hInstance
 * 000000018004EF03: mov     cs:g_pfnResultLoggingCallback, rax
 * 000000018004EF0A: jmp     loc_18004EDC2
 * 000000018004EF0F: lea     rcx, g_tlsThumbnailCache; unsigned int *
 * 000000018004EF16: call    ?FreeTLS@@YAXPEAK@Z; FreeTLS(ulong *)
 * 000000018004EF1B: lea     rcx, g_tlsUIThumbnailCache; unsigned int *
 * 000000018004EF22: call    ?FreeTLS@@YAXPEAK@Z; FreeTLS(ulong *)
 * 000000018004EF27: lea     rcx, MICROSOFT_TWINUI_PUBLISHER_Context
 * 000000018004EF2E: call    McGenEventUnregister_EventUnregister
 * 000000018004EF33: mov     rcx, cs:RegHandle; RegHandle
 * 000000018004EF3A: mov     cs:RegHandle, 0
 * 000000018004EF45: mov     cs:dword_1804D4188, 0
 * 000000018004EF4F: call    cs:__imp_EventUnregister
 * 000000018004EF56: nop     dword ptr [rax+rax+00h]
 * 000000018004EF5B: lea     rcx, Microsoft_Windows_Shell_Core_Provider_Context
 * 000000018004EF62: call    McGenEventUnregister_EventUnregister
 * 000000018004EF67: lea     rcx, ApplicabilityEngine_ETW_Provider_Context
 * 000000018004EF6E: call    McGenEventUnregister_EventUnregister
 * 000000018004EF73: lea     rcx, MICROSOFT_TWINAPI_PUBLISHER_Context
 * 000000018004EF7A: call    McGenEventUnregister_EventUnregister
 * 000000018004EF7F: call    SHFusionUninitialize
 * 000000018004EF84: call    WppCleanupUm
 * 000000018004EF89: jmp     loc_18004EDC2
 */
