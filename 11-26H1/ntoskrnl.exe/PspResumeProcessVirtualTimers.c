/*
 * XREFs of PspResumeProcessVirtualTimers
 * Callers:
 *     PsThawMultiProcess
 * Callees:
 *     ExpTimerResume
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall PspResumeProcessVirtualTimers(__int64 a1)
{
  KSPIN_LOCK *v2; // rbp
  KIRQL v3; // r15
  _QWORD *i; // rsi

  if ( (*(_DWORD *)(a1 + 500) & 0x40000008) == 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1800);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1800));
    for ( i = *(_QWORD **)(a1 + 1808); i != (_QWORD *)(a1 + 1808); i = (_QWORD *)*i )
    {
      KeAcquireSpinLockAtDpcLevel(i - 28);
      ExpTimerResume((PKTIMER)(i - 36), *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      KxReleaseSpinLock(i - 28);
    }
    *(_BYTE *)(a1 + 1775) = 0;
    KeReleaseSpinLock(v2, v3);
  }
}
