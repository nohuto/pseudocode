/*
 * XREFs of IppUnInitializeBatching @ 0x140191FA8
 * Callers:
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 * Callees:
 *     IppStopBatching @ 0x140191F5C (IppStopBatching.c)
 */

void IppUnInitializeBatching()
{
  IppStopBatching(IppBatchPerProcState);
  IppBatchPerProcState = 0LL;
  IppMaxBatchSize = 0;
}
