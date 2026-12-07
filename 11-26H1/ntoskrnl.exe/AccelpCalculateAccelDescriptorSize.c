/*
 * XREFs of AccelpCalculateAccelDescriptorSize
 * Callers:
 *     AccelQueryDescriptorSize
 * Callees:
 *     <none>
 */

__int64 __fastcall AccelpCalculateAccelDescriptorSize(int a1, int a2, unsigned int a3, int a4, int a5, unsigned int a6)
{
  unsigned int v7; // eax
  unsigned int v8; // ecx

  if ( a5 )
  {
    v8 = a6;
    if ( a6 <= a3 )
    {
      v8 = a3;
    }
    v7 = a2 + v8 + 79 + a1 + (-a3 & (a3 + a5 - 1));
  }
  else
  {
    v7 = a3 + a1 + a2 + 79;
  }
  return a4 + v7;
}
