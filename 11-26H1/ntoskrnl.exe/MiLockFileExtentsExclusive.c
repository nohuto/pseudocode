/*
 * XREFs of MiLockFileExtentsExclusive
 * Callers:
 *     MiDeleteFileExtentList
 *     MiInsertCopyExtents
 *     MiMergeCopyExtents
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void MiLockFileExtentsExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rax
  void *v2; // rdx
  AutoBoost *v3; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&stru_140E2D510.Spare18, 0LL);
  v3 = v1;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&stru_140E2D510.Spare18, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&stru_140E2D510.Spare18, v1, (struct _KTHREAD *)&stru_140E2D510.Spare18);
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
