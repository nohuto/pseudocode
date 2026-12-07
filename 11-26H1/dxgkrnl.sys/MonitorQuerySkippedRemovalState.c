/*
 * XREFs of ?MonitorQuerySkippedRemovalState@@YAJPEAXIPEAE@Z
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?_QuerySkippedRemovalState@MONITOR_MGR@@QEAAJIPEAE@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorQuerySkippedRemovalState(PERESOURCE *a1, unsigned int a2, unsigned __int8 *a3)
{
  PERESOURCE v6; // rax
  MONITOR_MGR *Blink; // rcx

  if ( !a1 || a2 == -1 || !a3 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 842;
  }
  v6 = a1[404];
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 846;
    return 3221225485LL;
  }
  Blink = (MONITOR_MGR *)v6[1].SystemResourcesList.Blink;
  if ( !Blink )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 859;
    return 3221225485LL;
  }
  return MONITOR_MGR::_QuerySkippedRemovalState(Blink, a2, a3);
}
