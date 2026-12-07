/*
 * XREFs of ?MonitorCancelSkippedDepartures@@YAJPEAXI@Z
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ?_CancelSkippedDepartures@MONITOR_MGR@@QEAAJI@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorCancelSkippedDepartures(PERESOURCE *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rax
  PERESOURCE v6; // rax
  MONITOR_MGR *Blink; // rcx

  v3 = (unsigned int)a2;
  v5 = WdLogNewEntry5_WdTrace(this, a2, a3);
  *(_QWORD *)(v5 + 24) = v3;
  *(_QWORD *)(v5 + 32) = this;
  WdLogGlobalForLineNumber = 978;
  if ( !this || (_DWORD)v3 == -1 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 996;
  }
  v6 = this[404];
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 1000;
    return 3221225485LL;
  }
  Blink = (MONITOR_MGR *)v6[1].SystemResourcesList.Blink;
  if ( !Blink )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 1013;
    return 3221225485LL;
  }
  return MONITOR_MGR::_CancelSkippedDepartures(Blink, v3);
}
