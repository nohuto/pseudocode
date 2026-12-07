/*
 * XREFs of xHalTscSynchronization
 * Callers:
 *     <none>
 * Callees:
 *     KeAdjustInterruptTime
 */

char xHalTscSynchronization()
{
  return KeAdjustInterruptTime(0LL, 1);
}
