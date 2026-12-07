/*
 * XREFs of WmipInitializeRegistration
 * Callers:
 *     WMIInitialize
 *     WmipDriverEntry
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 *     ExQueueWorkItem
 */

void __fastcall WmipInitializeRegistration(int a1)
{
  if ( a1 )
  {
    WmipRegWorkQueue.Parameter = 0LL;
    WmipRegWorkQueue.WorkerRoutine = (void (__fastcall *)(void *))WmipRegistrationWorker;
    WmipRegWorkQueue.List.Flink = 0LL;
    if ( _InterlockedExchangeAdd(&WmipRegWorkItemCount, 0xFFFFFFFF) != 1 )
    {
      ExQueueWorkItem(&WmipRegWorkQueue, DelayedWorkQueue);
    }
  }
  else
  {
    ExInitializeNPagedLookasideListInternal((unsigned __int64)&WmipRegLookaside, 0LL, 0LL, 512, 64, 1382640983, 0, 0);
    WmipRegistrationSpinLock = 0LL;
    WmipCancelSpinLock = 0LL;
  }
}
