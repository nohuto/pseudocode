/*
 * XREFs of ?LockIfNotTokenThread@CTokenManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTokenManager::LockIfNotTokenThread(CTokenManager *this)
{
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)this + 4) )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
    *((_QWORD *)this + 12) = KeGetCurrentThread();
  }
}
