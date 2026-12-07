/*
 * XREFs of ViRemLockDeleteFirstTreeNode
 * Callers:
 *     VerifierIoInitializeRemoveLockEx
 *     VfRemLockDeleteMemoryRange
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlDeleteTreeNode
 *     VfAvlFreeNodeNoLock
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

__int64 __fastcall ViRemLockDeleteFirstTreeNode(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *v2; // rbx
  unsigned __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 *v5; // rax
  __int64 v6; // rdx
  unsigned __int64 *v7; // rdi
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  v2 = 0LL;
  v9 = 0LL;
  VfAvlInitializeLockContext((__int64)&v9, 0, a1, a2);
  v5 = (unsigned __int64 *)VfAvlLookupTreeNode(&ViRemLockAvl, (__int64)&v9, v3, v4);
  v7 = v5;
  if ( v5 )
  {
    v2 = (_SLIST_ENTRY *)VfAvlDeleteTreeNode((__int64)&ViRemLockAvl, (__int64)&v9, *v5, 0LL);
  }
  VfAvlCleanupLockContext((__int64)&v9, v6);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( v2 )
  {
    VfAvlFreeNodeNoLock((__int64)&ViRemLockAvl, v2);
  }
  return 1LL;
}
