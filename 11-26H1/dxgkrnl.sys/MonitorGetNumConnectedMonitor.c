/*
 * XREFs of ?MonitorGetNumConnectedMonitor@@YAJPEAXPEAI@Z
 * Callers:
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 *     ?GetNumTargetsWithMonitorObjects@VIDPN_MGR@@QEBA_KXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall MonitorGetNumConnectedMonitor(_QWORD *a1, unsigned int *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v7; // rax

  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2, a3) + 24) = a1;
  WdLogGlobalForLineNumber = 514;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v5 = a1[404];
  if ( !v5 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 536;
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(v5 + 112);
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 549;
    return 3221225485LL;
  }
  *a2 = *(_DWORD *)(v7 + 32);
  return 0LL;
}
