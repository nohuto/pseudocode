/*
 * XREFs of DllMain @ 0x1801BFE90
 * Callers:
 *     __DllMainCRTStartup @ 0x18013A984 (__DllMainCRTStartup.c)
 * Callees:
 *     WppInitUm @ 0x18005EEA8 (WppInitUm.c)
 *     TraceLoggingRegisterEx @ 0x18005F88C (TraceLoggingRegisterEx.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800615E0 (WPP_INIT_CONTROL_ARRAY.c)
 *     WppCleanupUm @ 0x1800616A4 (WppCleanupUm.c)
 *     McGenEventUnregister @ 0x180062974 (McGenEventUnregister.c)
 *     McGenEventRegister @ 0x180062E54 (McGenEventRegister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x1800632EC (-FreeTLS@@YAXPEAK@Z.c)
 *     SHFusionUninitialize @ 0x1800638DC (SHFusionUninitialize.c)
 *     WPP_INIT_GUID_ARRAY @ 0x18014A3C4 (WPP_INIT_GUID_ARRAY.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx
  TLG_PENABLECALLBACK v5; // rdx
  PVOID v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      McGenEventRegister(
        &MICROSOFT_TWINUI_PUBLISHER,
        v4,
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Microsoft_Windows_Immersive_ShellHandle);
      EventSetInformation(
        Microsoft_Windows_Immersive_ShellHandle,
        2LL,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18072A310, v5, v6);
      McGenEventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        v7,
        &Microsoft_Windows_Shell_Core_Provider_Context,
        (ULONGLONG *)&Microsoft_Windows_Shell_CoreHandle);
      McGenEventRegister(
        &ApplicabilityEngine_ETW_Provider,
        v8,
        &ApplicabilityEngine_ETW_Provider_Context,
        (ULONGLONG *)&Microsoft_Windows_ApplicabilityEngineHandle);
      McGenEventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        v9,
        &MICROSOFT_TWINAPI_PUBLISHER_Context,
        &Microsoft_Windows_Immersive_Shell_APIHandle);
      hModule = hinstDLL;
      dword_18072F6C0 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      g_hInstance = hinstDLL;
      g_tlsThumbnailCache = TlsAlloc();
      g_tlsUIThumbnailCache = TlsAlloc();
      wil::g_pfnResultLoggingCallback = (CTileHost *)lambda_0f86db3cee9c32870e8713de2e991808_::_helper_func_cdecl_;
    }
  }
  else
  {
    FreeTLS(&g_tlsThumbnailCache);
    FreeTLS(&g_tlsUIThumbnailCache);
    McGenEventUnregister(&Microsoft_Windows_Immersive_ShellHandle);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    dword_18072A310 = 0;
    McGenEventUnregister((REGHANDLE *)&Microsoft_Windows_Shell_CoreHandle);
    McGenEventUnregister((REGHANDLE *)&Microsoft_Windows_ApplicabilityEngineHandle);
    McGenEventUnregister(&Microsoft_Windows_Immersive_Shell_APIHandle);
    SHFusionUninitialize();
    WppCleanupUm();
  }
  return 1;
}
