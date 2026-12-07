/*
 * XREFs of CmpLockContextListShared
 * Callers:
 *     CmpCallbackFillObjectContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void CmpLockContextListShared()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rbx
  __int64 v2; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&CmpContextListLock, 0LL);
  v2 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&CmpContextListLock, 0LL, v1, &CmpContextListLock);
  }
  if ( v1 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v1, (void *)v2);
    }
    else
    {
      *((_BYTE *)v1 + 10) = 1;
    }
  }
}
