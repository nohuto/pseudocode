/*
 * XREFs of HalpTimerDidAbnormalResetOccur
 * Callers:
 *     HalpTimerWatchdogGeneratedLastReset
 * Callees:
 *     <none>
 */

char HalpTimerDidAbnormalResetOccur()
{
  return HalpWatchdogAbnormalResetDetected;
}
