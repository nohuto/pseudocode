/*
 * XREFs of ?MonitorGetPreferredScaleFactor@@YAJPEAXIPEAI@Z
 * Callers:
 *     ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 */

__int64 __fastcall MonitorGetPreferredScaleFactor(__int64 a1, unsigned int a2, unsigned int *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1 || a2 == -1 )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6780;
  }
  else
  {
    MONITOR_MGR::AcquireMonitorShared(v8, a1, a2, 1);
    v4 = v8[0];
    if ( v8[0] )
    {
      v5 = *(_DWORD *)(v8[0] + 468LL) != 0 ? 4 : 0;
      *a3 = *(_DWORD *)(v5 + v8[0] + 464);
      v6 = *(_DWORD *)(v5 + v4 + 464) == 0 ? 0xC0000001 : 0;
    }
    else
    {
      v6 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 6786;
    }
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v8);
  }
  return v6;
}
