/*
 * XREFs of ViIsThreadInsidePagingCodePaths
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockReleaseResource
 * Callees:
 *     ViDeadlockDetectionLock
 *     ViDeadlockDetectionUnlock
 *     ViDeadlockSearchThread
 *     ViLowerIrql
 *     ViRaiseIrqlToDpcLevel
 */

_BOOL8 ViIsThreadInsidePagingCodePaths()
{
  struct _KTHREAD *CurrentThread; // rbx
  BOOL v1; // edi
  unsigned __int8 v2; // si
  _QWORD *v3; // rax
  __int64 v4; // rdx

  CurrentThread = KeGetCurrentThread();
  v1 = 0;
  v2 = ViRaiseIrqlToDpcLevel();
  ViDeadlockDetectionLock(0);
  v3 = ViDeadlockSearchThread((unsigned __int64)CurrentThread);
  if ( v3 )
  {
    v1 = *((_DWORD *)v3 + 11) != 0;
  }
  ViDeadlockDetectionUnlock(0);
  ViLowerIrql(v2, v4);
  return v1;
}
