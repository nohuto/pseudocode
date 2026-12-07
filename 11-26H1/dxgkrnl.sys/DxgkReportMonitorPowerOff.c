/*
 * XREFs of DxgkReportMonitorPowerOff
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportMonitorPowerEvent@RAPID_HPD_MANAGER_2@@QEAAE_N0@Z
 *     DxgkIsCurrentSessionRemote
 */

unsigned __int8 __fastcall DxgkReportMonitorPowerOff(__int64 a1, __int64 a2)
{
  char IsCurrentSessionRemote; // bl
  struct DXGGLOBAL *Global; // rax

  IsCurrentSessionRemote = DxgkIsCurrentSessionRemote(a1, a2);
  Global = DXGGLOBAL::GetGlobal();
  return RAPID_HPD_MANAGER_2::ReportMonitorPowerEvent(
           *((RAPID_HPD_MANAGER_2 **)Global + 38219),
           1u,
           IsCurrentSessionRemote);
}
