/*
 * XREFs of KiAcquireDpcCorralLock
 * Callers:
 *     KeGenericCallDpcEx
 *     KiGenericCallDpcInitiatorWorker
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

void KiAcquireDpcCorralLock()
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v1; // rax
  void *v2; // rdx
  AutoBoost *v3; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v1 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&KiDpcCorralLock, 0LL);
  v3 = v1;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&KiDpcCorralLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&KiDpcCorralLock, v1, (struct _KTHREAD *)&KiDpcCorralLock);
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
