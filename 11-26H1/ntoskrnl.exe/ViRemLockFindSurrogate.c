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

__int64 __fastcall ViRemLockFindSurrogate(__int64 a1)
{
  int v1; // edx
  unsigned __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v6 = 0LL;
  VfAvlInitializeLockContext((__int64)&v6, 1, a1);
  v3 = VfAvlLookupTreeNode(&ViRemLockAvl, (__int64)&v6, v2, (unsigned int)(v1 + 31));
  VfAvlCleanupLockContext((__int64)&v6, v4);
  return v3;
}
