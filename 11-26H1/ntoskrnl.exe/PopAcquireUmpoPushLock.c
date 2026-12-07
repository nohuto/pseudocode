/*
 * XREFs of PopAcquireUmpoPushLock
 * Callers:
 *     PopUmpoProcessMessage
 *     PopUmpoSendPowerMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall PopAcquireUmpoPushLock(char a1)
{
  struct _KTHREAD *CurrentThread; // rax
  void *v2; // rdx
  AutoBoost *v3; // rdi
  AutoBoost *v4; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( a1 )
  {
    v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopUmpoPushLock, 0LL);
    v3 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&PopUmpoPushLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&PopUmpoPushLock, v4, (struct _KTHREAD *)&PopUmpoPushLock);
    }
  }
  else
  {
    v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopUmpoPushLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopUmpoPushLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&PopUmpoPushLock, 0LL, v3, &PopUmpoPushLock);
    }
  }
  if ( v3 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v3, v2);
    }
    else
    {
      *((_BYTE *)v3 + 10) = 1;
    }
  }
}
