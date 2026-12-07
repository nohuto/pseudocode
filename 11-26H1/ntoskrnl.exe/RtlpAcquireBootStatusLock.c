/*
 * XREFs of RtlpAcquireBootStatusLock
 * Callers:
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     RtlLockBootStatusData
 *     RtlUnlockBootStatusData
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void RtlpAcquireBootStatusLock()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rax
  void *v2; // rdx
  AutoBoost *v3; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&RtlpBootStatHandleLock, 0LL);
  v3 = v1;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlpBootStatHandleLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&RtlpBootStatHandleLock, v1, (struct _KTHREAD *)&RtlpBootStatHandleLock);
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
