/*
 * XREFs of KeIsThreadRunning
 * Callers:
 *     EtwpCovSampCaptureQueueApc
 *     FsRtlpPostStackOverflow
 *     IopPassiveInterruptDpc
 *     KeInsertHeadQueue
 *     KeInsertQueue
 *     KeTryToInsertQueueApc
 * Callees:
 *     <none>
 */

bool __fastcall KeIsThreadRunning(_KTHREAD *a1)
{
  return a1->WaitBlockFill6[68] == 2 && a1->NextProcessor == KeGetPcr()->Prcb.Number;
}
