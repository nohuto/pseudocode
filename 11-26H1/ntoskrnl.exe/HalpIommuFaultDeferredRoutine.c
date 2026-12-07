/*
 * XREFs of HalpIommuFaultDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall HalpIommuFaultDeferredRoutine(__int64 a1, __int64 a2)
{
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a2 + 232), DelayedWorkQueue);
}
