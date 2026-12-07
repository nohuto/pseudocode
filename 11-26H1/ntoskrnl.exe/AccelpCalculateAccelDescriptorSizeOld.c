/*
 * XREFs of AccelpCalculateAccelDescriptorSizeOld
 * Callers:
 *     AccelQueryDescriptorSize
 * Callees:
 *     <none>
 */

__int64 __fastcall AccelpCalculateAccelDescriptorSizeOld(int a1, int a2, unsigned int a3, int a4, unsigned int a5)
{
  unsigned int v7; // ecx

  if ( !a4 )
  {
    return a3 + a1 + a2 + 79;
  }
  v7 = a5;
  if ( a5 <= a3 )
  {
    v7 = a3;
  }
  return a2 + v7 + 79 + a1 + (-a3 & (a3 + a4 - 1));
}
