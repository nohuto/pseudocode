/*
 * XREFs of RtlpHpLfhBucketComputeNewSubsegmentBlockCount
 * Callers:
 *     RtlpHpLfhSubsegmentCreate
 * Callees:
 *     RtlpGetSubSegmentBlockCount
 */

__int64 __fastcall RtlpHpLfhBucketComputeNewSubsegmentBlockCount(unsigned __int8 *a1, int a2)
{
  __int64 v2; // r10
  unsigned int v3; // r11d
  unsigned int v4; // r10d

  LODWORD(v2) = -1;
  v3 = a1[1];
  if ( *((_QWORD *)a1 + 7) < 0xFFFFFFFFuLL )
  {
    v2 = *((_QWORD *)a1 + 7);
  }
  if ( a2 >= 1 )
  {
    v4 = (unsigned int)v2 >> (((unsigned int)RtlpHpLfhPerfFlags >> 12) & 3);
  }
  else
  {
    v4 = ((unsigned int)v2 >> 3) / v3;
  }
  return RtlpGetSubSegmentBlockCount(
           (unsigned __int16)RtlpBucketBlockSizes[(*a1 >> 1) + 1],
           v4,
           (unsigned __int8)v3 > 1u,
           *((_QWORD *)a1 + 8) != 0LL);
}
