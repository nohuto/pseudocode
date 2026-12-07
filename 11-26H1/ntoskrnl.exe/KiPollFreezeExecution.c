/*
 * XREFs of KiPollFreezeExecution
 * Callers:
 *     KiCalibrateTimeAdjustment
 * Callees:
 *     <none>
 */

char KiPollFreezeExecution()
{
  _mm_pause();
  return 0;
}
