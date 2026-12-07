/*
 * XREFs of DxgkReportMonitorPowerOnIfNotStale
 * Callers:
 *     ?_HandlePowerOn@USB4_POWERON_WORK_QUEUE@@CAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 */

unsigned __int8 __fastcall DxgkReportMonitorPowerOnIfNotStale(unsigned int a1, char a2)
{
  struct DXGGLOBAL *Global; // rax
  unsigned int v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v4 = a1;
  Global = DXGGLOBAL::GetGlobal();
  return RAPID_HPD_MANAGER_2::ReportTriggerEventInternal(*((_QWORD *)Global + 38219), 2u, 0LL, &v5, &v4);
}
