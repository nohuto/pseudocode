/*
 * XREFs of DllMain @ 0x18001BAF4
 * Callers:
 *     __DllMainCRTStartup @ 0x18000CDE4 (__DllMainCRTStartup.c)
 * Callees:
 *     WppInitUm @ 0x180007C50 (WppInitUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x180008A60 (WPP_INIT_CONTROL_ARRAY.c)
 *     ?TracingTlsInitialize@@YA_NXZ @ 0x180008E60 (-TracingTlsInitialize@@YA_NXZ.c)
 *     McGenEventRegister @ 0x180008EB0 (McGenEventRegister.c)
 *     WPP_INIT_GUID_ARRAY @ 0x180012C44 (WPP_INIT_GUID_ARRAY.c)
 *     ?TracingTlsFree@@YAXXZ @ 0x18001B35C (-TracingTlsFree@@YAXXZ.c)
 *     McGenEventUnregister @ 0x18001BD98 (McGenEventUnregister.c)
 *     TraceLoggingRegisterEx @ 0x18001BDC4 (TraceLoggingRegisterEx.c)
 *     WppCleanupUm @ 0x18001C058 (WppCleanupUm.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  TLG_PENABLECALLBACK v4; // rdx
  PVOID v5; // r8
  __int64 v6; // rdx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      DisableThreadLibraryCalls(hinstDLL);
      g_hinst = hinstDLL;
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      TracingTlsInitialize();
      TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, v4, v5);
      McGenEventRegister(
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER,
        v6,
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        &Microsoft_Windows_SystemSettingsThresholdHandle);
    }
  }
  else
  {
    McGenEventUnregister(&Microsoft_Windows_SystemSettingsThresholdHandle, fdwReason, lpvReserved);
    EventUnregister(RegHandle);
    RegHandle = 0LL;
    hProvider = 0;
    TracingTlsFree();
    WppCleanupUm();
  }
  return 1;
}
