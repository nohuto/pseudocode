/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C020C1E4
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0175600 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
