/*
 * XREFs of RtlpHpAcquireLockShared
 * Callers:
 *     RtlpHpLargeLockAcquireShared
 *     RtlpHpLfhSubsegmentReformatCheck
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

KIRQL __fastcall RtlpHpAcquireLockShared(struct _KTHREAD *a1, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v4; // rbx

  if ( a2 )
  {
    return ExAcquireSpinLockShared(&a1->Header.LockNV);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v4 = KeAbPreAcquire(a1, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(a1, 0LL, v4, a1);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v4 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v4 + 10) = 1;
    }
  }
  return -1;
}
