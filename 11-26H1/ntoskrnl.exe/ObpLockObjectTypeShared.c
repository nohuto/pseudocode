/*
 * XREFs of ObpLockObjectTypeShared
 * Callers:
 *     ObpCallPreOperationCallbacks
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall ObpLockObjectTypeShared(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v2; // rdi
  void *v3; // rdx
  AutoBoost *v4; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v2 = (volatile signed __int64 *)(a1 + 184);
  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 184), 0LL);
  if ( _InterlockedCompareExchange64(v2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2, 0LL, v4, v2);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
}
