/*
 * XREFs of ExpQueueWorkItemToQueue
 * Callers:
 *     ExpQueueWorkItem
 * Callees:
 *     ExpPartitionCreateThreadIfNecessary
 *     ExpWorkQueueHealthMetricsEnabled
 *     KeInsertPriQueue
 */

char __fastcall ExpQueueWorkItemToQueue(__int64 *a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  __int64 v6; // r9

  v4 = a3;
  if ( ExpWorkQueueHealthMetricsEnabled(*(PVOID **)(a2 + 688), *(_DWORD *)(a2 + 728)) )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 744) + 8 * v4 + 16));
  }
  KeInsertPriQueue(a2, a1, v4, v6, 0);
  return ExpPartitionCreateThreadIfNecessary(*(_QWORD *)(a2 + 688), *(_QWORD *)(a2 + 696), a2);
}
