/*
 * XREFs of VfLookasideDelete
 * Callers:
 *     VfMiscExDeleteLookasideListEx_Entry
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfAvlCleanupLockContext
 *     VfAvlDeleteTreeNode
 *     VfAvlFreeNodeNoLock
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

void __fastcall VfLookasideDelete(ULONG_PTR BugCheckParameter2, unsigned __int64 a2)
{
  __int64 v4; // rdx
  _SLIST_ENTRY *v5; // rbx
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  if ( ViLookasideInitialized )
  {
    VfAvlInitializeLockContext((__int64)&v6, 0);
    if ( VfAvlLookupTreeNode((__int64 *)&ViLookasideAvl, (__int64)&v6, BugCheckParameter2, 0LL) )
    {
      v5 = (_SLIST_ENTRY *)VfAvlDeleteTreeNode((__int64)&ViLookasideAvl, (__int64)&v6, BugCheckParameter2, 0LL);
    }
    else
    {
      v5 = 0LL;
      if ( !ViLookasideAllocationFailures && !ViLookasideAlreadyLoadedDrivers && (VfRuleClasses & 0x800) != 0 )
      {
        CarReportRuleViolationFromNt(196, 203LL, BugCheckParameter2, 0LL, 0LL, 0xBu, a2);
      }
    }
    VfAvlCleanupLockContext((__int64)&v6, v4);
    if ( v5 )
    {
      VfAvlFreeNodeNoLock((__int64)&ViLookasideAvl, v5);
    }
  }
}
