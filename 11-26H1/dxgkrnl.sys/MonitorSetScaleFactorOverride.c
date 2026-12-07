/*
 * XREFs of ?MonitorSetScaleFactorOverride@@YAJPEAXII@Z
 * Callers:
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 */

__int64 __fastcall MonitorSetScaleFactorOverride(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v4; // rbx
  __int64 v6; // rax
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  v4 = (unsigned int)a2;
  v6 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(v6 + 32) = a1;
  WdLogGlobalForLineNumber = 6822;
  if ( !a1 || (_DWORD)v4 == -1 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(v8, a1, v4, 1);
  if ( !v8[0] )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6834;
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v8);
    return 3221225485LL;
  }
  *(_DWORD *)(v8[0] + 468LL) = v3;
  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v8);
  return 0LL;
}
