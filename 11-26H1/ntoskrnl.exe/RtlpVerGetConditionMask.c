/*
 * XREFs of RtlpVerGetConditionMask
 * Callers:
 *     RtlVerifyVersionInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpVerGetConditionMask(unsigned __int64 a1, unsigned int a2)
{
  int v3; // ecx
  unsigned int v4; // eax
  char v5; // r9

  v3 = 0;
  do
  {
    v4 = a2;
    v5 = v3;
    a2 >>= 1;
    ++v3;
  }
  while ( v4 >= 2 );
  return (a1 >> (3 * v5)) & 7;
}
