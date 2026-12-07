/*
 * XREFs of CcFreeSharedCacheMapIgnoreNull
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcInitializeCacheMapInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall CcFreeSharedCacheMapIgnoreNull(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax

  if ( ListEntry )
  {
    ++CcSharedCacheMapLookasideList.L.TotalFrees;
    if ( LOWORD(CcSharedCacheMapLookasideList.L.ListHead.Alignment) >= CcSharedCacheMapLookasideList.L.Depth )
    {
      ++CcSharedCacheMapLookasideList.L.FreeMisses;
      return (PSLIST_ENTRY)guard_dispatch_icall_no_overrides((__int64)ListEntry, &CcSharedCacheMapLookasideList);
    }
    else
    {
      return RtlpInterlockedPushEntrySList(&CcSharedCacheMapLookasideList.L.ListHead, ListEntry);
    }
  }
  return result;
}
