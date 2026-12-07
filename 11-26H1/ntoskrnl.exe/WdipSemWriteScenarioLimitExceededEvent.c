/*
 * XREFs of WdipSemWriteScenarioLimitExceededEvent
 * Callers:
 *     WdipSemLoadNextScenario
 *     WdipSemLoadScenarioTable
 * Callees:
 *     __security_check_cookie
 *     WdipSemWriteEvent
 */

NTSTATUS __fastcall WdipSemWriteScenarioLimitExceededEvent(const EVENT_DESCRIPTOR *a1, ULONGLONG a2, __int16 a3)
{
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  __int16 *v5; // [rsp+40h] [rbp-28h]
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int16 v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  if ( !a1 || !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4.Ptr = a2;
  v5 = &v7;
  *(_QWORD *)&v4.Size = 16LL;
  v6 = 2LL;
  return WdipSemWriteEvent((__int64)a1, a1, 0LL, 2u, &v4);
}
