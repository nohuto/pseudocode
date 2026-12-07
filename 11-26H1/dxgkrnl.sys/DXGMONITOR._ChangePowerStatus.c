/*
 * XREFs of ?_ChangePowerStatus@DXGMONITOR@@QEAAX_N@Z
 * Callers:
 *     ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 * Callees:
 *     ?_OnChangePowerOff@MonitorUsb4State@DxgMonitor@@AEAAXXZ
 */

void __fastcall DXGMONITOR::_ChangePowerStatus(DXGMONITOR *this, char a2)
{
  DxgMonitor::MonitorUsb4State *v4; // rcx

  v4 = (DxgMonitor::MonitorUsb4State *)*((_QWORD *)this + 33);
  if ( *((_BYTE *)v4 + 8) && !a2 )
  {
    DxgMonitor::MonitorUsb4State::_OnChangePowerOff(v4);
  }
  *((_BYTE *)this + 176) = (32 * (a2 ^ 1)) | *((_BYTE *)this + 176) & 0xDF;
}
