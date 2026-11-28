/*
 * XREFs of DllMain @ 0x18001E3D8
 * Callers:
 *     dllmain_dispatch @ 0x1802AA7B4 (dllmain_dispatch.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x18001DD30 (TlgRegisterAggregateProviderEx.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x18001E04C (-_ProcessDetach@@YAXH@Z.c)
 *     WppCleanupUm @ 0x18001E184 (WppCleanupUm.c)
 *     ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x18001E1E4 (-AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z.c)
 *     TlgUnregisterAggregateProvider @ 0x18001E55C (TlgUnregisterAggregateProvider.c)
 *     ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x18001E690 (-AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z.c)
 *     WppInitUm @ 0x18001E844 (WppInitUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x18001E8F0 (WPP_INIT_CONTROL_ARRAY.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x18001E9B4 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18001FE78 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180032064 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct ATL::_ATL_MODULE *v9; // rcx
  struct ATL::_ATL_OBJMAP_ENTRY *v10; // rdx
  struct ATL::_ATL_MODULE *v11; // rcx
  wil *v12; // rcx
  __int64 v13; // rcx
  const struct wil::FailureInfo *v14; // rdx
  _BYTE v15[168]; // [rsp+20h] [rbp-A8h] BYREF

  v4 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY(hinstDLL, fdwReason, lpvReserved);
      qword_180726078 = (__int64)&WPP_ThisDir_CTLGUID_ShellPerfTraceProvider;
      WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceProvider;
      qword_180726080 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceHomeGroupProvider;
      qword_180726088 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceCredUIProvider;
      qword_180726090 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImageValidatorProvider;
      qword_180726098 = (__int64)&WPP_ThisDir_CTLGUID_ShellTraceImmersiveColorProvider;
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v4 = _ProcessAttach(hinstDLL);
      _Module = 248;
      qword_180726168 = (__int64)&ATL::GUID_ATLVer30;
      dword_180726150 = 769;
      if ( (int)ATL::AtlModuleInit(v11, v10, hinstDLL) >= 0 )
        dword_180726190 = 1;
      if ( !wil::ProcessShutdownInProgress(v12) )
        TlgRegisterAggregateProviderEx(v13);
      if ( wil::details::g_pfnTelemetryCallback
        && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != FileExplorerErrorFallback::FallbackTelemetryCallback )
      {
        memset_0(v15, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v15, v14);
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
    TlgUnregisterAggregateProvider(v7, v6, v8);
    ATL::AtlModuleTerm(v9);
  }
  return v4;
}
