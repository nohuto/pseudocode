/*
 * XREFs of LZNT1DecompressChunkNewThread
 * Callers:
 *     RtlDecompressBufferLZNT1
 *     RtlDecompressFragmentLZNT1
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExQueueWorkItem
 *     KeQueryPriorityThread
 *     LZNT1DecompressChunk
 */

__int64 __fastcall LZNT1DecompressChunkNewThread(
        __int64 a1,
        struct _LIST_ENTRY *a2,
        struct _LIST_ENTRY *a3,
        void (__fastcall *a4)(void *),
        __int64 a5,
        int a6)
{
  _WORK_QUEUE_ITEM *v11; // rbx
  __int64 v12; // rcx
  KPRIORITY PriorityThread; // eax
  int v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0;
  if ( (unsigned __int64)a2 < 0xFFFF800000000000uLL )
  {
    return LZNT1DecompressChunk(a2, a3, a4, a5, &v14);
  }
  if ( (unsigned __int64)a4 < 0xFFFF800000000000uLL )
  {
    return LZNT1DecompressChunk(a2, a3, a4, a5, &v14);
  }
  if ( (char *)a3 - (char *)a2 < a6 )
  {
    return LZNT1DecompressChunk(a2, a3, a4, a5, &v14);
  }
  v11 = (_WORK_QUEUE_ITEM *)ExAllocateFromNPagedLookasideList(&RtlLznt1DecompressChunkLookaside);
  if ( !v11 )
  {
    return LZNT1DecompressChunk(a2, a3, a4, a5, &v14);
  }
  v12 = a5;
  v11->WorkerRoutine = (void (__fastcall *)(void *))LZNT1DecompressChunkWorkItem;
  v11->Parameter = v11;
  v11->List.Flink = 0LL;
  v11[1].Parameter = (void *)v12;
  v11[2].List.Flink = (struct _LIST_ENTRY *)&v11[2].List.Blink;
  v11[1].List.Flink = a2;
  v11[1].List.Blink = a3;
  v11[1].WorkerRoutine = a4;
  v11[2].WorkerRoutine = (void (__fastcall *)(void *))a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
  ExQueueWorkItem(v11, (WORK_QUEUE_TYPE)(PriorityThread + 32));
  return 0LL;
}
