/*
 * XREFs of RtlpInterlockedPopEntrySList
 * Callers:
 *     EtwNotificationRegister
 *     RtlAllocateMemoryBlockLookaside
 *     RtlInitializeResource
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpFreeUserBlock
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpStdGetSpaceForTrace
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __stdcall RtlpInterlockedPopEntrySList(PSLIST_HEADER ListHead)
{
  _m_prefetchw(ListHead);
  return (PSLIST_ENTRY)ExpInterlockedPopEntrySListResume();
}
