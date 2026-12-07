/*
 * XREFs of SmQueueExWorkItem
 * Callers:
 *     ?SmHighMemPriorityWatchdogTimerCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_KTIMER2@@PEAX@Z
 * Callees:
 *     ExQueueWorkItem
 *     ExQueueWorkItemToPartition
 */

void __fastcall SmQueueExWorkItem(__int64 *a1, WORK_QUEUE_TYPE a2, __int64 a3)
{
  if ( a3 )
  {
    ExQueueWorkItemToPartition(a1, a2, 0xFFFFFFFF);
  }
  else
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)a1, a2);
  }
}
