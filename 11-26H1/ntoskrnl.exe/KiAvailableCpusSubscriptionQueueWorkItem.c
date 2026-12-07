/*
 * XREFs of KiAvailableCpusSubscriptionQueueWorkItem
 * Callers:
 *     KeCpuPartitionMoveCpus
 *     KeInitSystem
 *     KeRegisterAvailableCpusChangeNotification
 *     KeTransitionProcessorParkState
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiAvailableCpusProcessWorkItemCallback
 *     KiNotifyAvailableCpusChangeCpuPartition
 *     KiNotifyAvailableCpusChangeProcess
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExQueueWorkItem
 */

void __fastcall KiAvailableCpusSubscriptionQueueWorkItem(PWORK_QUEUE_ITEM WorkItem)
{
  if ( (_InterlockedExchange((volatile __int32 *)&WorkItem[1].List.Blink, 3) & 1) == 0 )
  {
    ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&WorkItem[1]);
    ExQueueWorkItem(WorkItem, BackgroundWorkQueue);
  }
}
