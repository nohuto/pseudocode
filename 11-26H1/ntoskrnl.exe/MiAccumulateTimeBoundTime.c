/*
 * XREFs of MiAccumulateTimeBoundTime
 * Callers:
 *     MiPerformOnDemandLargePageCoalesce
 *     MiProcessLargeCoalesceBitmapCandidates
 *     MiProcessLargeCoalesceCandidates
 * Callees:
 *     KeQueryUnbiasedInterruptTimePrecise
 */

_BOOL8 __fastcall MiAccumulateTimeBoundTime(unsigned __int64 *a1, int a2)
{
  ULONG64 v4; // rax
  unsigned __int64 v5; // r9
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp+8h] BYREF

  v4 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  a1[1] += v4 - a1[2];
  v5 = a1[1];
  if ( a2 )
  {
    v4 = 0LL;
  }
  a1[2] = v4;
  return v5 >= *a1;
}
