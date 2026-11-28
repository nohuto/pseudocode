/*
 * XREFs of IdpStateUpdatePerSessionCounter @ 0x1402869B0
 * Callers:
 *     IdpCreateStateEntry @ 0x1401A1AA4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpStateUpdatePerSessionCounter(int a1, __int64 a2)
{
  __int64 result; // rax

  result = 256LL;
  if ( a1 != 1 )
    result = 264LL;
  _InterlockedIncrement64((volatile signed __int64 *)(result + a2));
  return result;
}
