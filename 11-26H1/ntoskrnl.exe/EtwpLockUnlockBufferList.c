/*
 * XREFs of EtwpLockUnlockBufferList
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     KeAcquireSpinLockAtDpcLevel
 *     KeReleaseSpinLock
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall EtwpLockUnlockBufferList(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  unsigned __int8 CurrentIrql; // di
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 696);
  if ( *(_DWORD *)(a1 + 300) == 1 )
  {
    _InterlockedOr(v3, 0);
    if ( (*v1 & 1) != 0 )
    {
      ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)(a1 + 696));
    }
  }
  else if ( *v1 )
  {
    _mm_pause();
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KeAcquireSpinLockAtDpcLevel(v1);
    KeReleaseSpinLock(v1, CurrentIrql);
  }
}
