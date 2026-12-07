/*
 * XREFs of ?_IsMonitorDisabled@DXGMONITOR@@QEBA_NXZ
 * Callers:
 *     ?_EnableDisableMonitor@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?MonitorIsConnectedMonitorDisabled@@YAJPEAUHDXGMONITOR__@@PEAE@Z
 * Callees:
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DXGMONITOR::_IsMonitorDisabled(DXGMONITOR *this)
{
  char v1; // al

  v1 = *((_BYTE *)this + 176);
  return (v1 & 0x20) != 0
      || (v1 & 6) == 6
      || !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline()
      && *(_BYTE *)(*((_QWORD *)this + 33) + 56LL);
}
