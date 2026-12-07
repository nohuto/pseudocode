/*
 * XREFs of IdpStatsUpdateTotalStateEntries
 * Callers:
 *     IdpCreateStateEntry
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64((volatile signed __int64 *)&gIdpStats);
}
