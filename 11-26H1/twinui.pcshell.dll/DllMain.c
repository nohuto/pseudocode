/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     _lambda_12eded499d13e98090d6a00eda0b523f_::operator_void_(__cdecl_)(wil::FailureInfo_const_&)_noexcept
 *     McGenEventRegister_EventRegister
 *     McGenEventUnregister_EventUnregister
 *     memset_0
 *     SHFusionUninitialize
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 (__fastcall *v5)(); // rax
  REGHANDLE v6; // rcx
  const struct wil::FailureInfo *v7; // rdx
  _BYTE v8[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      McGenEventRegister_EventRegister(
        (__int64)hinstDLL,
        *(__int64 *)&fdwReason,
        MICROSOFT_TWINUI_PUBLISHER_Context,
        MICROSOFT_TWINUI_PUBLISHER_Context);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context[0],
        EventProviderSetTraits,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_180927F50);
      hModule = hinstDLL;
      dword_18092E7D0 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      v5 = lambda_12eded499d13e98090d6a00eda0b523f_::operator_void____cdecl___wil::FailureInfo_const____noexcept();
      if ( wil::details::g_pfnLoggingCallback && v5 && (char *)wil::details::g_pfnLoggingCallback != (char *)v5 )
      {
        memset_0(v8, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v8, v7);
      }
      wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))v5;
    }
  }
  else
  {
    McGenEventUnregister_EventUnregister(MICROSOFT_TWINUI_PUBLISHER_Context);
    v6 = RegHandle;
    RegHandle = 0LL;
    dword_180927F50 = 0;
    EventUnregister(v6);
    SHFusionUninitialize();
  }
  return 1;
}
