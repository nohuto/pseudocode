/*
 * XREFs of DxgkReportMonitorPowerOn
 * Callers:
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportMonitorPowerEvent@RAPID_HPD_MANAGER_2@@QEAAE_N0@Z
 */

unsigned __int8 __fastcall DxgkReportMonitorPowerOn(char a1)
{
  struct DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  return RAPID_HPD_MANAGER_2::ReportMonitorPowerEvent(*((RAPID_HPD_MANAGER_2 **)Global + 38219), 0, a1);
}
