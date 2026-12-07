/*
 * XREFs of ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 * Callers:
 *     ?_AddProjectionBorderForAllDisplays@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?GetDisplayDPIScale@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 *     ?GetDisplaySDRWhiteLevel@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 *     ?ReleaseMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?UpdateMonitorMagnification@CDesktopManager@@QEAAJPEAUHMONITOR__@@MMM@Z
 *     ?UpdateSDRToHDRBoost@CDesktopManager@@QEAAJPEAUHMONITOR__@@M@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@PEAVCDWMDisplay@@$0A@@@QEAAJPEFBQEAVCDWMDisplay@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDWMDisplaySet::GetAllDisplaysNoRef(__int64 a1, __int64 a2)
{
  unsigned __int32 v2; // edi
  __int64 i; // rbx
  signed __int32 v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 64); i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * i);
    v6 = DynArray<CDWMDisplay *,0>::AddMultipleAndSet(a2, &v8);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x143u, 0LL);
      return v2;
    }
  }
  return v2;
}
