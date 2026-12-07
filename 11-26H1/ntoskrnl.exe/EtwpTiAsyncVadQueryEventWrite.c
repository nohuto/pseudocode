/*
 * XREFs of EtwpTiAsyncVadQueryEventWrite
 * Callers:
 *     EtwpTiVadQueryEventWrite
 * Callees:
 *     EtwpTiAddBloomFilter
 *     EtwpTiAllocVadQueryEventWriteWorkItemContext
 *     EtwpTiTestBloomFilter
 *     ExQueueWorkItem
 */

void __fastcall EtwpTiAsyncVadQueryEventWrite(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        __int64 a7)
{
  void *Src; // rsi
  unsigned __int64 v12; // rbx
  __int64 v13; // rcx
  PWORK_QUEUE_ITEM v14; // rcx
  PWORK_QUEUE_ITEM WorkItem; // [rsp+A8h] [rbp+20h] BYREF

  Src = a5;
  WorkItem = 0LL;
  v12 = *a5 ^ ((a4[207] ^ (KeGetCurrentThread()->ApcState.Process[3].CycleTime << 16)) << 32);
  if ( !EtwpTiTestBloomFilter(a1, v12)
    && (int)EtwpTiAllocVadQueryEventWriteWorkItemContext(a1, a2, a3, a4, Src, a6, a7, v12, &WorkItem) >= 0 )
  {
    EtwpTiAddBloomFilter(v13, v12);
    v14 = WorkItem;
    WorkItem->WorkerRoutine = (void (__fastcall *)(void *))EtwpTiVadQueryEventWriteCallback;
    v14->Parameter = v14;
    v14->List.Flink = 0LL;
    ExQueueWorkItem(v14, DelayedWorkQueue);
  }
}
