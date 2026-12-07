/*
 * XREFs of PpmEventTraceAccountingBucketIntervalsRundown
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void PpmEventTraceAccountingBucketIntervalsRundown()
{
  __int64 i; // rcx
  int v1; // [rsp+30h] [rbp-D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v3; // [rsp+48h] [rbp-B8h]
  __int64 v4; // [rsp+50h] [rbp-B0h]
  _QWORD v5[26]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = 0;
  if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_ACCOUNTING_BUCKET_INTERVALS_RUNDOWN) )
  {
    v1 = 26;
    for ( i = 0LL; i != 26; ++i )
    {
      v5[i] = qword_140FC0758[3 * i];
    }
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&v1;
    v3 = v5;
    v4 = 208LL;
    EtwWrite(PpmEtwHandle, &PPM_ETW_ACCOUNTING_BUCKET_INTERVALS_RUNDOWN, 0LL, 2u, &UserData);
  }
}
