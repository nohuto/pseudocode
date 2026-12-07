/*
 * XREFs of ?_OnMonitorFunctionDriverDeparture@DXGMONITOR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 * Callees:
 *     ?UnregisterPnPTargetDeviceNotification@MonitorPnpState@DxgMonitor@@QEAAJXZ
 */

__int64 __fastcall DXGMONITOR::_OnMonitorFunctionDriverDeparture(
        DxgMonitor::MonitorPnpState **this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  bool v6; // zf

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
  v6 = ((_BYTE)this[22] & 1) == 0;
  WdLogGlobalForLineNumber = 1513;
  if ( v6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1522;
  }
  if ( !*((_QWORD *)this[25] + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1523;
  }
  if ( *((_DWORD *)this + 70) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1524;
  }
  return DxgMonitor::MonitorPnpState::UnregisterPnPTargetDeviceNotification(this[25], v4, v5);
}
