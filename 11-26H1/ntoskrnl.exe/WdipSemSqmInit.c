/*
 * XREFs of WdipSemSqmInit
 * Callers:
 *     WdipSemStartTimeoutCheck
 * Callees:
 *     __security_check_cookie
 *     RtlLengthSid
 *     WdipSemWriteEvent
 */

NTSTATUS WdipSemSqmInit()
{
  __int64 v0; // rcx
  int v2; // [rsp+30h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v3; // [rsp+38h] [rbp-30h] BYREF
  PSID v4; // [rsp+48h] [rbp-20h]
  ULONG v5; // [rsp+50h] [rbp-18h]
  int v6; // [rsp+54h] [rbp-14h]

  v3.Ptr = (ULONGLONG)&v2;
  v4 = SeLocalSystemSid;
  v2 = 1;
  *(_QWORD *)&v3.Size = 4LL;
  v5 = RtlLengthSid(SeLocalSystemSid);
  v6 = 0;
  return WdipSemWriteEvent(v0, (const EVENT_DESCRIPTOR *)WDI_SEM_EVENT_SQM_INIT, 0LL, 2u, &v3);
}
