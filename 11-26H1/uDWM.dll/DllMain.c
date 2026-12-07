/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     McGenEventRegister_EtwEventRegister
 *     McGenEventUnregister_EtwEventUnregister
 *     memset_0
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  const struct wil::FailureInfo *v4; // rdx
  const struct wil::FailureInfo *v5; // rdx
  REGHANDLE v6; // rcx
  _BYTE v7[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      g_hInstance = hinstDLL;
      DisableThreadLibraryCalls(hinstDLL);
      if ( wil::details::g_pfnTelemetryCallback
        && (void (*)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != WindowFrameLoggingTelemetry::FallbackTelemetryCallback )
      {
        memset_0(v7, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v7, v4);
      }
      wil::details::g_pfnTelemetryCallback = (__int64)WindowFrameLoggingTelemetry::FallbackTelemetryCallback;
      McGenEventRegister_EtwEventRegister();
      if ( wil::details::g_pfnLoggingCallback
        && (char *)wil::details::g_pfnLoggingCallback != (char *)WilResultLoggingCallback_MaybeFailFast )
      {
        memset_0(v7, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v7, v5);
      }
      wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))WilResultLoggingCallback_MaybeFailFast;
      TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801240F8);
    }
  }
  else
  {
    v6 = RegHandle;
    RegHandle = 0LL;
    dword_1801240F8 = 0;
    EtwEventUnregister(v6);
    McGenEventUnregister_EtwEventUnregister();
  }
  return 1;
}
