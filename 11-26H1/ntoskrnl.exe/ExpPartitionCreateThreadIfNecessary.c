/*
 * XREFs of ExpPartitionCreateThreadIfNecessary
 * Callers:
 *     ExpQueueWorkItemToQueue
 *     ExpTryQueueWorkItem
 *     ExpWorkerThread
 * Callees:
 *     ExpNewThreadNecessary
 *     KeSetEvent
 */

char __fastcall ExpPartitionCreateThreadIfNecessary(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  __int64 v4; // r10
  unsigned __int16 *v5; // r11

  result = ExpNewThreadNecessary(a3, *(_DWORD *)(a3 + 724));
  if ( result )
  {
    return KeSetEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 8LL * *v5) + 16LL), 0, 0);
  }
  return result;
}
