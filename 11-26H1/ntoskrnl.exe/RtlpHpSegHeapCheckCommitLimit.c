/*
 * XREFs of RtlpHpSegHeapCheckCommitLimit
 * Callers:
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrCommit
 * Callees:
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpSegHeapCheckCommitLimit(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // r9
  unsigned __int64 v3; // r8
  __int64 v5; // r9

  v2 = a2 + 4;
  v3 = a2[4];
  if ( !v3 )
  {
    v3 = qword_140E278D8;
    if ( !qword_140E278D8 )
    {
      return 1LL;
    }
    v2 = &qword_140E278D8;
  }
  if ( ((a2[17] + a2[12]) << 12) + a1 <= v3 )
  {
    return 1LL;
  }
  v5 = v2[1];
  if ( v5 )
  {
    RtlpLogHeapFailure(21, (__int64)a2, 0LL, v5, a1, (a2[17] + a2[12]) << 12);
  }
  return 0LL;
}
