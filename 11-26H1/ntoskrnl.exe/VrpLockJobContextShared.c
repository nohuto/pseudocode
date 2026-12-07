/*
 * XREFs of VrpLockJobContextShared
 * Callers:
 *     VrpPostEnumerateKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall VrpLockJobContextShared(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v5; // rdi
  void *v6; // rdx
  AutoBoost *v7; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (unsigned __int64 *)(a1 + 16);
  v7 = (AutoBoost *)KeAbPreAcquire(a1 + 16, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0, v7, (struct _KLOCK_ENTRIES *)v5);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
}
