/*
 * XREFs of MiLockDriverMappings
 * Callers:
 *     MiReleaseDriverPtes
 *     MiReserveDriverPtes
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void __fastcall MiLockDriverMappings(struct _KTHREAD *a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx

  --a1->SpecialApcDisable;
  v2 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140E2D510.SchedulerApc.NormalContext, 0LL, 0LL, v1);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[56], 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&stru_140E2D510.SchedulerApc.NormalContext,
      v2,
      (struct _KTHREAD *)&stru_140E2D510.SchedulerApcFill5[56]);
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
