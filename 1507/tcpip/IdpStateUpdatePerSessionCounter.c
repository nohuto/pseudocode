/*
 * XREFs of IdpStateUpdatePerSessionCounter @ 0x1C020CF24
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0175600 (IdpCreateStateEntry.c)
 *     IdpProcessStateLookup @ 0x1C020CD8C (IdpProcessStateLookup.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStateUpdatePerSessionCounter(int a1, __int64 a2)
{
  if ( a1 == 1 )
    _InterlockedIncrement64((volatile signed __int64 *)(a2 + 256));
  else
    _InterlockedIncrement64((volatile signed __int64 *)(a2 + 264));
}
