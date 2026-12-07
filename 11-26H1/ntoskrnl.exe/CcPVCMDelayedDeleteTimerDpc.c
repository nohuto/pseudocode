/*
 * XREFs of CcPVCMDelayedDeleteTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemToPartition
 */

char __fastcall CcPVCMDelayedDeleteTimerDpc(__int64 a1, __int64 a2)
{
  return ExQueueWorkItemToPartition((__int64 *)(a2 + 1512), 0, 0xFFFFFFFF);
}
