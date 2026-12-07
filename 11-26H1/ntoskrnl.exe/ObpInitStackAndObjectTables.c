/*
 * XREFs of ObpInitStackAndObjectTables
 * Callers:
 *     ObpInitStackTrace
 *     ObpStartRuntimeStackTraceEx
 * Callees:
 *     ObpTraceAllocateMemory
 *     ObpTraceFreeMemory
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 *     RtlStackDbContextCleanup
 *     RtlStackDbContextInitialize
 */

__int64 ObpInitStackAndObjectTables()
{
  unsigned int v0; // ebx
  _SLIST_ENTRY *Memory; // rax
  PSLIST_ENTRY v2; // rbx
  PSLIST_ENTRY v3; // rcx

  RtlStackDbContextInitialize();
  ObpObjectTable = ObpTraceAllocateMemory(0xC88uLL);
  if ( ObpObjectTable )
  {
    if ( ((unsigned __int8)&ObpWorkItemFreeList & 0xF) != 0 )
    {
      RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
    }
    v0 = 0;
    ObpWorkItemFreeList = 0LL;
    while ( 1 )
    {
      if ( v0 >= 0x1F4 )
      {
        return 0LL;
      }
      Memory = (_SLIST_ENTRY *)ObpTraceAllocateMemory(0xC0uLL);
      if ( !Memory )
      {
        break;
      }
      RtlpInterlockedPushEntrySList(&ObpWorkItemFreeList, Memory);
      ++v0;
    }
    v2 = RtlpInterlockedFlushSList(&ObpWorkItemFreeList);
    while ( v2 )
    {
      v3 = v2;
      v2 = v2->Next;
      ObpTraceFreeMemory(v3);
    }
  }
  if ( ObpObjectTable )
  {
    ObpTraceFreeMemory(ObpObjectTable);
  }
  RtlStackDbContextCleanup();
  return 3221225495LL;
}
