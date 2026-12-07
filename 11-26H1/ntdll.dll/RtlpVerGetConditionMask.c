/*
 * XREFs of RtlpVerGetConditionMask
 * Callers:
 *     RtlSwitchedVVI
 *     RtlVerifyVersionInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpVerGetConditionMask(unsigned __int64 a1, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // r8d
  char v4; // r9

  v2 = 0;
  do
  {
    v3 = a2;
    v4 = v2;
    a2 >>= 1;
    ++v2;
  }
  while ( v3 >= 2 );
  return (a1 >> (3 * v4)) & 7;
}
