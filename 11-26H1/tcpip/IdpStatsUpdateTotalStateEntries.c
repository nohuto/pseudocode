/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1402865CC
 * Callers:
 *     IdpCreateStateEntry @ 0x1401A1AA4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64((volatile signed __int64 *)&gIdpStats);
}
