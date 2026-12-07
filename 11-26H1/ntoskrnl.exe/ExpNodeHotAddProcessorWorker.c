/*
 * XREFs of ExpNodeHotAddProcessorWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExpWorkQueueManagerStart
 *     ExQueueWorkItem
 *     KeDelayExecutionThread
 *     KeSynchronizeWithDynamicProcessors
 *     PsGetNextPartition
 *     PsQuitNextPartition
 */

void __fastcall ExpNodeHotAddProcessorWorker(unsigned __int16 *a1)
{
  _QWORD *v2; // rcx
  _QWORD *NextPartition; // rax
  __int64 v4; // r9
  _QWORD *v5; // rbx
  int v6; // eax
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  KeSynchronizeWithDynamicProcessors();
  v2 = 0LL;
  while ( 1 )
  {
    NextPartition = PsGetNextPartition(v2);
    v5 = NextPartition;
    if ( !NextPartition )
    {
      break;
    }
    v6 = ExpWorkQueueManagerStart(
           *(_QWORD *)(*(_QWORD *)(NextPartition[2] + 16LL) + 8LL * *a1),
           NextPartition[2],
           *a1,
           v4);
    v2 = v5;
    if ( v6 < 0 )
    {
      PsQuitNextPartition(v5);
      Interval.QuadPart = -500000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      *((_QWORD *)a1 + 11) = 0LL;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 44), DelayedWorkQueue);
      return;
    }
  }
}
