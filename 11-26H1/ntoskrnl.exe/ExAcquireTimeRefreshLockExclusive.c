/*
 * XREFs of ExAcquireTimeRefreshLockExclusive
 * Callers:
 *     ExCleanTimerResolutionRequest
 *     ExpReadLeapSecondData
 *     ExpRefreshSystemTime
 *     ExpTimeRefreshWork
 *     ExpTimeZoneInitSiloState
 *     ExUpdateTimerResolutionPolicy
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     NtSetTimerResolution
 *     Phase1InitializationDiscard
 *     PoBroadcastSystemState
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void ExAcquireTimeRefreshLockExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rax
  void *v2; // rdx
  AutoBoost *v3; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExpTimeRefreshLock, 0LL);
  v3 = v1;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpTimeRefreshLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExpTimeRefreshLock, v1, (struct _KTHREAD *)&ExpTimeRefreshLock);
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
