/*
 * XREFs of RtlpGetSubSegmentBlockCount
 * Callers:
 *     RtlpHpLfhBucketComputeNewSubsegmentBlockCount
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetSubSegmentBlockCount(unsigned int a1, unsigned int a2, char a3, int a4)
{
  char v4; // r10
  char v5; // r8

  v4 = a3 - 1;
  if ( a1 >= 0x100 )
  {
    v4 = a3;
  }
  v5 = v4 - 1;
  if ( !a4 )
  {
    v5 = v4;
  }
  if ( a2 < 1 << (3 - v5) )
  {
    a2 = 1 << (3 - v5);
  }
  if ( a2 < 4 )
  {
    return 4LL;
  }
  if ( a2 <= 0x400 )
  {
    return a2;
  }
  return 1024LL;
}
