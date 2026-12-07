/*
 * XREFs of ExpWnfAcquireSubscriptionNameInstance
 * Callers:
 *     ExQueryWnfStateData
 *     PopAdaptiveStandbyWnfCallback
 *     PopAdaptiveWnfCallback
 *     PopEsInStandbyEvaluate
 *     PopEsWnfSubscriptionOverrideCallback
 *     PopWnfAudioCallback
 *     PopWnfFullscreenVideoCallback
 *     PopWnfSprActiveSessionChangeCallback
 *     VslpConnectedStandbyWnfCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpWnfAcquireSubscriptionNameInstance(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rsi
  unsigned __int64 *v6; // rbx
  void *v7; // rdx
  AutoBoost *v8; // rdi
  _EX_RUNDOWN_REF *v9; // rcx

  v5 = 0LL;
  v6 = (unsigned __int64 *)(*(_QWORD *)&PsInitialSystemProcess[3].BasePriority + 80LL);
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)v6, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v6, 0, v8, (struct _KLOCK_ENTRIES *)v6);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = *(_EX_RUNDOWN_REF **)(a2 + 48);
  if ( v9 && ExAcquireRundownProtection_0(v9 + 1) )
  {
    v5 = *(_QWORD *)(a2 + 48);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  return v5;
}
