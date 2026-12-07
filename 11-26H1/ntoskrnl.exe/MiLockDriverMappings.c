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

void __fastcall MiLockDriverMappings(__int64 a1)
{
  AutoBoost *v1; // rax
  void *v2; // rdx
  AutoBoost *v3; // rbx

  --*(_WORD *)(a1 + 486);
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&stru_140E2D510.SchedulerApcFill5[56], 0LL);
  v3 = v1;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[56], 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&stru_140E2D510.SchedulerApc.NormalContext,
      v1,
      (struct _KTHREAD *)&stru_140E2D510.SchedulerApcFill5[56]);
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
