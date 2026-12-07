/*
 * XREFs of PopWakeInfoDereference
 * Callers:
 *     PopDereferenceWakeInfos
 *     PopIsMostRecentWakeAttended
 *     PopNewWakeInfo
 *     PopPowerAggregatorHandleSystemTransitionEndIntent
 *     PopQueryMostRecentWakeSourceAttributes
 *     PopQueryMostRecentWakeSourceInfo
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall PopWakeInfoDereference(__int64 a1)
{
  _WORK_QUEUE_ITEM *v2; // rcx

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    v2 = (_WORK_QUEUE_ITEM *)(a1 + 48);
    *(_QWORD *)(a1 + 72) = a1;
    *(_QWORD *)(a1 + 64) = PopFreeWakeInfo;
    v2->List.Flink = 0LL;
    ExQueueWorkItem(v2, DelayedWorkQueue);
  }
}
