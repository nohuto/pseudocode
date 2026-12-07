/*
 * XREFs of ?MonitorSetPhysicalSizeOverride@@YAJPEAXIII@Z
 * Callers:
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 */

__int64 __fastcall MonitorSetPhysicalSizeOverride(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rbx
  int v6; // ebp
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD v11[9]; // [rsp+20h] [rbp-48h] BYREF

  v5 = (unsigned int)a2;
  v6 = a3;
  v8 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v8 + 24) = v5;
  *(_QWORD *)(v8 + 32) = a1;
  WdLogGlobalForLineNumber = 6874;
  if ( !a1 || (_DWORD)v5 == -1 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(v11, a1, v5, 0);
  v9 = v11[0];
  if ( !v11[0] )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6886;
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v11);
    return 3221225485LL;
  }
  *(_DWORD *)(v11[0] + 472LL) = v6;
  *(_DWORD *)(v9 + 476) = a4;
  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v11);
  return 0LL;
}
