/*
 * XREFs of ViRemLockFindSurrogate
 * Callers:
 *     VerifierIoAcquireRemoveLockEx
 *     VerifierIoInitializeRemoveLockEx
 *     VerifierIoReleaseRemoveLockAndWaitEx
 *     VerifierIoReleaseRemoveLockEx
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 */

__int64 ViRemLockFindSurrogate()
{
  int v0; // edx
  unsigned __int64 v1; // r8
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  VfAvlInitializeLockContext((__int64)&v5, 1);
  v2 = VfAvlLookupTreeNode(&ViRemLockAvl, (__int64)&v5, v1, (unsigned int)(v0 + 31));
  VfAvlCleanupLockContext((__int64)&v5, v3);
  return v2;
}
