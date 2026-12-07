/*
 * XREFs of ?EnsureLocked@CTokenManager@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CTokenManager::EnsureLocked(CTokenManager *this)
{
  if ( KeGetCurrentThread() == *((struct _KTHREAD **)this + 4)
    || KeGetCurrentThread() == *((struct _KTHREAD **)this + 12) )
  {
    return 0;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
  *((_QWORD *)this + 12) = KeGetCurrentThread();
  return 1;
}
