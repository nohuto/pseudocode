/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z
 *     ?_ProcessDetach@@YAXH@Z
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 *     TlgRegisterAggregateProviderEx
 *     TlgUnregisterAggregateProvider
 *     WPP_INIT_CONTROL_ARRAY
 *     WppCleanupUm
 *     WppInitUm
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v4; // edi
  struct ATL::_ATL_MODULE *v6; // rcx
  struct ATL::_ATL_OBJMAP_ENTRY *v7; // rdx
  struct ATL::_ATL_MODULE *v8; // rcx
  wil *v9; // rcx
  const struct wil::FailureInfo *v10; // rdx
  _BYTE v11[168]; // [rsp+20h] [rbp-A8h] BYREF

  v4 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      qword_180726078 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
      WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
      qword_180726080 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
      qword_180726088 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
      qword_180726090 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
      qword_180726098 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
      WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v4 = _ProcessAttach(hinstDLL);
      _Module = 248;
      qword_180726168 = (__int64)&ATL::GUID_ATLVer30;
      dword_180726150 = 769;
      if ( (int)ATL::AtlModuleInit(v8, v7, hinstDLL) >= 0 )
      {
        dword_180726190 = 1;
      }
      if ( !wil::ProcessShutdownInProgress(v9) )
      {
        TlgRegisterAggregateProviderEx();
      }
      if ( wil::details::g_pfnTelemetryCallback
        && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != FileExplorerErrorFallback::FallbackTelemetryCallback )
      {
        memset_0(v11, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v11, v10);
      }
      wil::details::g_pfnTelemetryCallback = (__int64)FileExplorerErrorFallback::FallbackTelemetryCallback;
    }
  }
  else
  {
    g_bProcessShutdown = lpvReserved != 0LL;
    wil::details::g_processShutdownInProgress = lpvReserved != 0LL;
    _ProcessDetach();
    WppCleanupUm();
    TlgUnregisterAggregateProvider();
    ATL::AtlModuleTerm(v6);
  }
  return v4;
}
