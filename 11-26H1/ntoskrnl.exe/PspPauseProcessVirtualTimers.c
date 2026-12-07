/*
 * XREFs of PspPauseProcessVirtualTimers
 * Callers:
 *     PsFreezeProcess
 * Callees:
 *     ExpTimerPause
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall PspPauseProcessVirtualTimers(__int64 a1)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v3; // bp
  _QWORD *i; // rdi

  if ( (*(_DWORD *)(a1 + 500) & 0x40000008) == 0 )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1800);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1800));
    for ( i = *(_QWORD **)(a1 + 1808); i != (_QWORD *)(a1 + 1808); i = (_QWORD *)*i )
    {
      ExpTimerPause(
        (unsigned __int64)(i - 36),
        *(__int64 *)&SharedUserData.SystemTime.LowPart,
        *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
        0);
    }
    *(_BYTE *)(a1 + 1775) = 1;
    KeReleaseSpinLock(v2, v3);
  }
}
