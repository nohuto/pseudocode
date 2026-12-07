/*
 * XREFs of ?MonitorSetUsageClass@@YAJPEAXIW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkEnableDisableTargetAsHMD@@YAJPEAU_D3DKMT_SOFTGPU_LUID_TARGET@@IEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall MonitorSetUsageClass(__int64 a1, unsigned int a2, int a3, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // r8
  DXGMONITOR *v10; // rbx
  __int64 v11; // rax
  DXGMONITOR *v13[4]; // [rsp+20h] [rbp-69h] BYREF
  void **v14; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15; // [rsp+48h] [rbp-41h]
  _BYTE v16[96]; // [rsp+50h] [rbp-39h] BYREF
  int v17; // [rsp+B0h] [rbp+27h]

  if ( a1 )
  {
    v15 = 0LL;
    v14 = &MonitorEventDeferral::`vftable';
    memset(v16, 0, sizeof(v16));
    v17 = 0;
    MONITOR_MGR::AcquireMonitorExclusive(v13, a1, a2, 1);
    v10 = v13[0];
    if ( v13[0] )
    {
      v15 = (*((_QWORD *)v13[0] + 21) + 8LL) & -(__int64)(*((_QWORD *)v13[0] + 21) != 0LL);
      if ( *((_DWORD *)v13[0] + 70) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5804;
      }
      v11 = *((_QWORD *)v10 + 30);
      if ( a3 != *(_DWORD *)(v11 + 16) || *(_BYTE *)(v11 + 20) )
      {
        *(_DWORD *)(v11 + 16) = a3;
        LOBYTE(v9) = 1;
        *(_BYTE *)(v11 + 20) = 0;
        DXGMONITOR::OnUsageUpdated(v10, (struct DxgMonitor::IMonitorDeferredEventSource *)&v14, v9);
      }
      MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v13);
      MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v14, a4);
      v8 = 0;
    }
    else
    {
      v8 = -1073741632;
      WdLogSingleEntry1(2LL, -1073741632LL);
      WdLogGlobalForLineNumber = 5800;
      MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v13);
    }
    MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)&v14);
  }
  else
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5793;
  }
  return v8;
}
