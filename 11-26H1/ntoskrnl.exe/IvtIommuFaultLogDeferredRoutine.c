/*
 * XREFs of IvtIommuFaultLogDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall IvtIommuFaultLogDeferredRoutine(__int64 a1, __int64 a2)
{
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a2 + 432), DelayedWorkQueue);
}
