/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries
 * Callers:
 *     IdpCreateStateEntry
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
  {
    _InterlockedIncrement64((_QWORD *)&gIdpStats + 1);
  }
  else
  {
    _InterlockedDecrement64((_QWORD *)&gIdpStats + 1);
  }
}
