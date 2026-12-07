/*
 * XREFs of PopGetDischargeStartStatus
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     ZwQueryWnfStateData
 */

__int64 PopGetDischargeStartStatus()
{
  NTSTATUS v0; // eax
  ULONG v2; // [rsp+40h] [rbp+8h] BYREF
  ULONG v3; // [rsp+48h] [rbp+10h] BYREF
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v3 = 0;
  v2 = 8;
  v0 = ZwQueryWnfStateData(&WNF_PO_DISCHARGE_START_FILETIME, 0LL, 0LL, &v3, &v4, &v2);
  if ( v0 == STATUS_TOO_LATE || v0 == STATUS_INSUFFICIENT_RESOURCES )
  {
    return 0LL;
  }
  if ( v0 || v2 != 8 )
  {
    return 1LL;
  }
  return (unsigned int)(v4 != 0) + 2;
}
