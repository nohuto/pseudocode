/*
 * XREFs of HsaIommuEventLogDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall HsaIommuEventLogDeferredRoutine(__int64 a1, _WORK_QUEUE_ITEM *a2)
{
  ExQueueWorkItem(a2 + 10, DelayedWorkQueue);
}
