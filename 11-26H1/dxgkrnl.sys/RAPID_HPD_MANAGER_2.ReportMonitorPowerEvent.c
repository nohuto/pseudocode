/*
 * XREFs of ?ReportMonitorPowerEvent@RAPID_HPD_MANAGER_2@@QEAAE_N0@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkReportMonitorPowerOff
 *     DxgkReportMonitorPowerOn
 * Callees:
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 */

unsigned __int8 __fastcall RAPID_HPD_MANAGER_2::ReportMonitorPowerEvent(
        RAPID_HPD_MANAGER_2 *this,
        unsigned __int8 a2,
        char a3)
{
  char v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  return RAPID_HPD_MANAGER_2::ReportTriggerEventInternal((__int64)this, (a2 ^ 1) + 1, 0LL, &v4, 0LL);
}
