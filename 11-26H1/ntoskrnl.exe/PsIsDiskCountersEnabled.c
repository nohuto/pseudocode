/*
 * XREFs of PsIsDiskCountersEnabled
 * Callers:
 *     ExpPcwHostCallback
 * Callees:
 *     <none>
 */

BOOLEAN PsIsDiskCountersEnabled(void)
{
  return PsDisableDiskCounters == 0;
}
