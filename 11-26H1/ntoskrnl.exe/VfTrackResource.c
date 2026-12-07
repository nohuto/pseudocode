/*
 * XREFs of VfTrackResource
 * Callers:
 *     VfMiscExInitializeResourceLite_Exit
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfAvlCleanupLockContext
 *     VfAvlDeleteTreeNode
 *     VfAvlFreeNodeNoLock
 *     VfAvlInitializeLockContext
 *     VfAvlInsertReservedTreeNode
 *     VfAvlLookupTreeNode
 *     VfAvlReserveNode
 */

char __fastcall VfTrackResource(ULONG_PTR BugCheckParameter2, unsigned __int64 a2)
{
  unsigned __int64 *v5; // rbp
  _SLIST_ENTRY *v6; // rsi
  __int64 v7; // rdx
  __int128 v8; // [rsp+40h] [rbp-58h] BYREF
  __int64 v9; // [rsp+50h] [rbp-48h]

  v9 = 0LL;
  v8 = 0LL;
  if ( !ViResourceInitialized )
  {
    return 0;
  }
  v5 = (unsigned __int64 *)VfAvlReserveNode(&ViResourceAvl, BugCheckParameter2, 0LL);
  if ( !v5 )
  {
    _InterlockedExchange(&ViResourceNotTracked, 1);
    return 0;
  }
  v6 = 0LL;
  VfAvlInitializeLockContext((__int64)&v8, 0);
  if ( VfAvlLookupTreeNode(&ViResourceAvl, (__int64)&v8, BugCheckParameter2, 0LL) )
  {
    if ( !ViResourcesAlreadyLoadedDrivers )
    {
      CarReportRuleViolationFromNt(196, 208LL, BugCheckParameter2, 0LL, 0LL, 0xBu, a2);
    }
    _InterlockedAdd(&ViResourceStaleNodes, 1u);
    v6 = (_SLIST_ENTRY *)VfAvlDeleteTreeNode((__int64)&ViResourceAvl, (__int64)&v8, BugCheckParameter2, 0LL);
  }
  VfAvlInsertReservedTreeNode((__int64)&ViResourceAvl, (__int64)&v8, v5);
  VfAvlCleanupLockContext((__int64)&v8, v7);
  if ( v6 )
  {
    VfAvlFreeNodeNoLock((__int64)&ViResourceAvl, v6);
  }
  return 1;
}
