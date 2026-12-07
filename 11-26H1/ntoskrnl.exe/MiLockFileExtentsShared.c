/*
 * XREFs of MiLockFileExtentsShared
 * Callers:
 *     MiIsExtentDangling
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void MiLockFileExtentsShared()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rbx
  __int64 v2; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&stru_140E2D510.Spare18, 0LL);
  v2 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&stru_140E2D510.Spare18, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&stru_140E2D510.Spare18, 0LL, v1, &stru_140E2D510.Spare18);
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
