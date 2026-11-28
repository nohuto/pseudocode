/*
 * XREFs of GetEnabledXStateFeatures @ 0x18006A450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD64 __stdcall GetEnabledXStateFeatures()
{
  DWORD64 result; // rax

  result = 3LL;
  if ( MEMORY[0x7FFE03D8] )
    return MEMORY[0x7FFE03D8];
  return result;
}
