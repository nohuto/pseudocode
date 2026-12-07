/*
 * XREFs of DxgkIsCurrentSessionRemote
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkReportMonitorPowerOff
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 */

char __fastcall DxgkIsCurrentSessionRemote(__int64 a1, __int64 a2)
{
  DXGPROCESS *Current; // rax

  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( Current )
  {
    LOBYTE(Current) = DXGPROCESS::IsRemoteConnection(Current) != 0;
  }
  return (char)Current;
}
