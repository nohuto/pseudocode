/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x140286504
 * Callers:
 *     IdpCreateStateEntry @ 0x1401A1AA4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64((_QWORD *)&gIdpStats + 1);
  else
    _InterlockedDecrement64((_QWORD *)&gIdpStats + 1);
}
