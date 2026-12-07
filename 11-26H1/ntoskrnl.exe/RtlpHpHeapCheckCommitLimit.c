/*
 * XREFs of RtlpHpHeapCheckCommitLimit
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpExtendHeap
 *     RtlpFindAndCommitPages
 *     RtlpInitializeHeapSegment
 * Callees:
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpHeapCheckCommitLimit(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 *v4; // rbx
  unsigned __int64 v5; // r11
  __int64 v7; // r9

  v4 = &qword_140E278D8;
  v5 = *a4;
  if ( *a4 )
  {
    v4 = (__int64 *)a4;
  }
  else
  {
    v5 = qword_140E278D8;
  }
  if ( !v5 || a1 + a2 <= v5 )
  {
    return 1LL;
  }
  v7 = v4[1];
  if ( v7 )
  {
    RtlpLogHeapFailure(21, a3, 0LL, v7, a1, a2);
  }
  return 0LL;
}
