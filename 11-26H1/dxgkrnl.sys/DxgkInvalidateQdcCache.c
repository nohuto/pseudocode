/*
 * XREFs of DxgkInvalidateQdcCache
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEAAX_KW4_DXGK_CONNECTION_STATUS@@@Z
 *     DpiDisableMsBddFallbackDriver
 *     DpiEnableMsBddFallbackDriver
 *     DpiFdoStartAdapter
 *     DpiPnpEnableVga
 *     DxgkStartPnPStop
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void DxgkInvalidateQdcCache()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  _BYTE *v6; // rax
  __int64 v7; // rcx
  bool v8; // zf
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 185);
  if ( *(_BYTE *)v2 )
  {
    WdLogNewEntry5_WdTrace(v1, v0, v3);
    WdLogGlobalForLineNumber = 189;
  }
  else
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (struct DXGFASTMUTEX *const)(v2 + 8), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
    v6 = (_BYTE *)(v2 + 56);
    LODWORD(v7) = 18;
    do
    {
      *v6 = 0;
      v6 += 32;
      v8 = (_DWORD)v7 == 1;
      v7 = (unsigned int)(v7 - 1);
    }
    while ( !v8 );
    ++*(_DWORD *)(v2 + 632);
    WdLogNewEntry5_WdTrace(v7, v4, v5);
    WdLogGlobalForLineNumber = 215;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v9);
  }
}
