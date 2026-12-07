/*
 * XREFs of ?MonitorIsUsingSimulatedMonitor@@YAJPEAXPEAE@Z
 * Callers:
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 * Callees:
 *     ?_IsUsingSimulatedMonitor@MONITOR_MGR@@QEAAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorIsUsingSimulatedMonitor(DXGADAPTER *this, char *a2, __int64 a3)
{
  __int64 v5; // rax
  MONITOR_MGR *v6; // rcx

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  WdLogGlobalForLineNumber = 443;
  if ( this && a2 )
  {
    *a2 = 0;
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 463;
    }
    v5 = *((_QWORD *)this + 404);
    if ( v5 )
    {
      v6 = *(MONITOR_MGR **)(v5 + 112);
      if ( v6 )
      {
        *a2 = MONITOR_MGR::_IsUsingSimulatedMonitor(v6);
        return 0LL;
      }
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 480;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 467;
    }
  }
  return 3221225485LL;
}
