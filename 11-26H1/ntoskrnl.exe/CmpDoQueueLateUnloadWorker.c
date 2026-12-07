/*
 * XREFs of CmpDoQueueLateUnloadWorker
 * Callers:
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDelayDerefKeyControlBlock
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDoFlushNextHive
 *     CmpFindSubKeyByNumberEx
 *     CmpPerformCompleteKcbCacheLookup
 *     CmReleaseLoadKeyContext
 * Callees:
 *     CmLockHive
 *     CmpReferenceHive
 *     CmUnlockHive
 *     ExQueueWorkItem
 */

__int64 __fastcall CmpDoQueueLateUnloadWorker(__int64 a1)
{
  WORK_QUEUE_TYPE v2; // r8d

  CmLockHive(a1);
  *(_DWORD *)(a1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4244), 1u) & 0x7F) + 4248) = 19;
  if ( **(_QWORD **)(a1 + 2944) == 2LL )
  {
    *(_DWORD *)(a1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4244), 1u) & 0x7F) + 4248) = 20;
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4808), 1, 0) )
    {
      *(_DWORD *)(a1 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4244), 1u) & 0x7F) + 4248) = 21;
      CmpReferenceHive(a1);
      ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(a1 + 4824), v2);
    }
  }
  return CmUnlockHive(a1);
}
