/*
 * XREFs of ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 * Callers:
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?GetActionTopology@@YA_NAEBU_WINDOW_ACTION@@_NPEAUtagWND@@PEAPEAVCMonitorTopology@@@Z
 *     ?NeedsMigration@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?s_OnRecalcReenabled@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@QEBA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     EditionGetCurrentMonitorTopology
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

struct CMonitorTopology *__fastcall CTopologyManager::GetCurrent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  _InterlockedIncrement(*(volatile signed __int32 **)(UserSessionState + 72488));
  return *(struct CMonitorTopology **)(UserSessionState + 72488);
}
