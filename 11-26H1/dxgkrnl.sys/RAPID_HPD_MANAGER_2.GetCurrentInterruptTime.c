/*
 * XREFs of ?GetCurrentInterruptTime@RAPID_HPD_MANAGER_2@@AEAA?AT_LARGE_INTEGER@@XZ
 * Callers:
 *     ?ReEnableDesktopRecalc@RAPID_HPD_MANAGER_2@@AEAAJXZ
 *     ?ReportHdpDeparture@RAPID_HPD_MANAGER_2@@QEAAEPEAVDXGADAPTER@@IE@Z
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 * Callees:
 *     <none>
 */

union _LARGE_INTEGER __fastcall RAPID_HPD_MANAGER_2::GetCurrentInterruptTime(RAPID_HPD_MANAGER_2 *this, ULONG64 *a2)
{
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  QpcTimeStamp = 0LL;
  *a2 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  return (union _LARGE_INTEGER)a2;
}
