/*
 * XREFs of VfLookasideAdd
 * Callers:
 *     VfMiscExInitializePagedLookasideList_Exit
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

void __fastcall VfLookasideAdd(ULONG_PTR BugCheckParameter2, unsigned __int64 a2)
{
  unsigned __int64 *v4; // rsi
  _SLIST_ENTRY *v5; // rdi
  __int64 v6; // rdx
  __int128 v7; // [rsp+40h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-38h]

  v8 = 0LL;
  v7 = 0LL;
  if ( ViLookasideInitialized )
  {
    v4 = (unsigned __int64 *)VfAvlReserveNode((__int64 *)&ViLookasideAvl, BugCheckParameter2, 0LL);
    if ( v4 )
    {
      v5 = 0LL;
      VfAvlInitializeLockContext((__int64)&v7, 0);
      if ( VfAvlLookupTreeNode((__int64 *)&ViLookasideAvl, (__int64)&v7, BugCheckParameter2, 0LL) )
      {
        if ( !ViLookasideAllocationFailures && !ViLookasideAlreadyLoadedDrivers )
        {
          CarReportRuleViolationFromNt(196, 202LL, BugCheckParameter2, 0LL, 0LL, 0xBu, a2);
        }
        v5 = (_SLIST_ENTRY *)VfAvlDeleteTreeNode((__int64)&ViLookasideAvl, (__int64)&v7, BugCheckParameter2, 0LL);
      }
      VfAvlInsertReservedTreeNode((__int64)&ViLookasideAvl, (__int64)&v7, v4);
      VfAvlCleanupLockContext((__int64)&v7, v6);
      if ( v5 )
      {
        VfAvlFreeNodeNoLock((__int64)&ViLookasideAvl, v5);
      }
    }
    else
    {
      _InterlockedExchange(&ViLookasideAllocationFailures, 1);
    }
  }
}
