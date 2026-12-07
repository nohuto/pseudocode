/*
 * XREFs of WheapWorkQueueAddItem
 * Callers:
 *     WheapCheckForAndReportErrorsFromPreviousSession
 *     WheapReportBootError
 *     WheaReportHwError
 * Callees:
 *     ExInterlockedInsertTailList
 *     ExQueueWorkItem
 *     KiInsertQueueDpc
 */

void __fastcall WheapWorkQueueAddItem(__int64 a1, _LIST_ENTRY *a2)
{
  ExInterlockedInsertTailList((PLIST_ENTRY)a1, a2, (PKSPIN_LOCK)(a1 + 16));
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 24)) == 1 )
  {
    if ( KeGetCurrentIrql() <= 2u )
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 96), DelayedWorkQueue);
    }
    else
    {
      KiInsertQueueDpc(a1 + 32, 0LL, 0LL, 0LL, 0);
    }
  }
}
