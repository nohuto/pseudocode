/*
 * XREFs of IppUnInitializeBatching
 * Callers:
 *     NlCleanup
 * Callees:
 *     IppStopBatching
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
