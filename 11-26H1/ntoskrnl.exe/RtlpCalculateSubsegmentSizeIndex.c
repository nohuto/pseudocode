/*
 * XREFs of RtlpCalculateSubsegmentSizeIndex
 * Callers:
 *     RtlpHpLfhSubsegmentCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpCalculateSubsegmentSizeIndex(unsigned int a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 result; // rax
  unsigned int v4; // ecx

  v1 = 983040;
  if ( a1 < 0xF0000 )
  {
    v1 = a1;
  }
  _BitScanReverse(&v2, v1 - 1);
  result = 7LL;
  v4 = v2 + 1;
  if ( v4 > 7 )
  {
    result = 18LL;
    if ( v4 < 0x12 )
    {
      return v4;
    }
  }
  return result;
}
