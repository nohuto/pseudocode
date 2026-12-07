/*
 * XREFs of ExpTrackRaiseLimitNotification
 * Callers:
 *     ExpLimitDpcInsertEntry
 *     ExpPoolTrackerChargeEntry
 * Callees:
 *     ExQueueWorkItem
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall ExpTrackRaiseLimitNotification(__int64 a1)
{
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 96), 1, 0) )
  {
    RtlpInterlockedPushEntrySList(&stru_140E28CA0, (PSLIST_ENTRY)(a1 + 80));
    if ( !_InterlockedCompareExchange(&dword_140E28CB0, 1, 0) )
    {
      stru_140E28CB8.Parameter = 0LL;
      stru_140E28CB8.WorkerRoutine = (void (__fastcall *)(void *))ExpPlProcessNotifications;
      stru_140E28CB8.List.Flink = 0LL;
      ExQueueWorkItem(&stru_140E28CB8, NormalWorkQueue);
    }
  }
}
