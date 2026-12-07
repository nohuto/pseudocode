/*
 * XREFs of RtlpGetLFHContext
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     RtlpInitializeSegmentInfoForBucket
 */

__int64 __fastcall RtlpGetLFHContext(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rbx

  if ( a1
    && a2 <= RtlpLargestLfhBlock
    && (v2 = (a2 + 23) >> 4, v3 = RtlpLfhBucketIndexMap[v2 - 1], (unsigned __int8)v3 < 0x81u)
    && (a1[v3 + 149] || RtlpInitializeSegmentInfoForBucket(a1, RtlpLfhBucketIndexMap[v2 - 1]) >= 0) )
  {
    return (unsigned __int16)v3;
  }
  else
  {
    return 0xFFFFLL;
  }
}
