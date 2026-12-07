/*
 * XREFs of VfCheckForResource
 * Callers:
 *     ExpCheckForResource
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfAvlCleanupLockContext
 *     VfAvlDeleteTreeNode
 *     VfAvlFreeNodeNoLock
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfPoolIsInternalFree
 */

__int64 __fastcall VfCheckForResource(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  ULONG_PTR *v5; // rax
  __int64 v6; // rdx
  ULONG_PTR *v7; // rbx
  _SLIST_ENTRY *v8; // rbx
  __int64 v9; // rdx
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]
  ULONG_PTR v12; // [rsp+A0h] [rbp+38h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v10 = 0LL;
  if ( ViResourceInitialized )
  {
    if ( (unsigned int)VfPoolIsInternalFree() || !qword_140FF2098 )
    {
      return 1LL;
    }
    v12 = 0LL;
    VfAvlInitializeLockContext((__int64)&v10, 1);
    v5 = (ULONG_PTR *)VfAvlLookupTreeNode(&ViResourceAvl, (__int64)&v10, BugCheckParameter3, a2);
    v7 = v5;
    if ( v5 )
    {
      if ( !ViResourcesAlreadyLoadedDrivers && (MmVerifierData & 0x800) != 0 )
      {
        CarReportRuleViolationFromNt(196, 210LL, *v5, BugCheckParameter3, a2, 0xBu, 0LL);
      }
      v12 = *v7;
    }
    VfAvlCleanupLockContext((__int64)&v10, v6);
    if ( !v12 )
    {
      return 1LL;
    }
    _InterlockedIncrement(&ViResourceStaleNodes);
    VfAvlInitializeLockContext((__int64)&v10, 0);
    v8 = (_SLIST_ENTRY *)VfAvlDeleteTreeNode((__int64)&ViResourceAvl, (__int64)&v10, (unsigned __int64)&v12, 0LL);
    VfAvlCleanupLockContext((__int64)&v10, v9);
    if ( v8 )
    {
      VfAvlFreeNodeNoLock((__int64)&ViResourceAvl, v8);
    }
  }
  return 0LL;
}
