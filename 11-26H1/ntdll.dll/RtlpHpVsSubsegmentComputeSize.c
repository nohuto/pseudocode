/*
 * XREFs of RtlpHpVsSubsegmentComputeSize
 * Callers:
 *     RtlpHpVsSubsegmentCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpVsSubsegmentComputeSize(__int64 a1, int a2, unsigned int *a3)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  __int64 result; // rax

  v3 = 16 * a2 + 4143;
  v4 = 32 * a2;
  *a3 = v3 & 0xFFFFF000;
  v5 = v4 + 48;
  if ( ((v4 + 47) & (v4 + 48)) != 0 )
  {
    _BitScanReverse(&v6, v5);
    v5 = 1 << (v6 + 1);
  }
  result = 0x10000LL;
  if ( v5 > 0x10000 )
  {
    result = v5;
    if ( v5 >= 0x40000 )
    {
      return 0x40000LL;
    }
  }
  return result;
}
