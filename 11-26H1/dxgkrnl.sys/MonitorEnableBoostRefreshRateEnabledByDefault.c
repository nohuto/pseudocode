/*
 * XREFs of ?MonitorEnableBoostRefreshRateEnabledByDefault@@YAJPEAXI_N@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_EnableBoostRefreshRateEnabled@DXGMONITOR@@QEAAJ_N@Z
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 */

__int64 __fastcall MonitorEnableBoostRefreshRateEnabledByDefault(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  DXGMONITOR *v4; // rdi
  int refreshed; // ebx
  DXGMONITOR *v7[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1 || a2 == -1 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(v7, a1, a2, 1);
  v4 = v7[0];
  if ( v7[0] )
  {
    refreshed = 0;
    if ( *((_DWORD *)v7[0] + 70) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5692;
    }
    if ( (*((_DWORD *)v4 + 82) != 0) != a3 )
    {
      refreshed = DXGMONITOR::_EnableBoostRefreshRateEnabled(v4, a3);
      if ( refreshed >= 0 )
      {
        refreshed = -1073741802;
      }
    }
  }
  else
  {
    refreshed = -1073741632;
    WdLogSingleEntry1(2LL, -1073741632LL);
    WdLogGlobalForLineNumber = 5686;
  }
  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v7);
  return (unsigned int)refreshed;
}
