/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x1C020CB90
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0175600 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_1C01C27C8);
  else
    _InterlockedDecrement64(&qword_1C01C27C8);
}
