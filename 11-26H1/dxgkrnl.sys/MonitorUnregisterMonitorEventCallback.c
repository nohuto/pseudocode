/*
 * XREFs of ?MonitorUnregisterMonitorEventCallback@@YAJPEAVADAPTER_DISPLAY@@PEAUHDXGMONITOREVENT__@@@Z
 * Callers:
 *     ??1VIDPN_MGR@@UEAA@XZ
 * Callees:
 *     ?_RemoveMonitorEventHandler@MONITOR_MGR@@QEAAJPEAUHDXGMONITOREVENT__@@@Z
 */

__int64 __fastcall MonitorUnregisterMonitorEventCallback(struct ADAPTER_DISPLAY *a1, struct HDXGMONITOREVENT__ ***a2)
{
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !*((_QWORD *)a1 + 14) )
  {
    WdLogSingleEntry1(2LL, *((_QWORD *)a1 + 2));
    WdLogGlobalForLineNumber = 4553;
    return 3221225485LL;
  }
  return MONITOR_MGR::_RemoveMonitorEventHandler(*((MONITOR_MGR **)a1 + 14), a2);
}
