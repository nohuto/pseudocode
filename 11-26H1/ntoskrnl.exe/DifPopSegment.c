/*
 * XREFs of DifPopSegment
 * Callers:
 *     DifObjTrkAllocNode
 *     DifPushThreadContextData
 *     DifSetCallerContext
 * Callees:
 *     DifAllocSegments
 *     ExQueueWorkItem
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall DifPopSegment(__int64 a1)
{
  PSLIST_ENTRY result; // rax
  PSLIST_ENTRY v2; // rbx

  result = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 16));
  v2 = result;
  if ( result )
  {
    memset_0(result, 0, *(unsigned int *)(a1 + 40));
    _InterlockedAdd((volatile signed __int32 *)(a1 + 48), 1u);
    if ( (unsigned int)(*(_DWORD *)(a1 + 44) - *(_DWORD *)(a1 + 48)) <= *(_DWORD *)(a1 + 88)
      && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 92), 1, 0) )
    {
      if ( KeGetCurrentIrql() )
      {
        *(_OWORD *)(a1 + 56) = 0LL;
        *(_OWORD *)(a1 + 72) = 0LL;
        *(_QWORD *)(a1 + 72) = DifAllocSegments;
        *(_QWORD *)(a1 + 80) = a1;
        *(_QWORD *)(a1 + 56) = 0LL;
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 56), SuperCriticalWorkQueue);
      }
      else
      {
        DifAllocSegments(a1);
      }
    }
    return v2;
  }
  return result;
}
