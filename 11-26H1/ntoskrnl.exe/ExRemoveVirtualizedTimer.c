/*
 * XREFs of ExRemoveVirtualizedTimer
 * Callers:
 *     PspProcessUnbindVirtualizedTimers
 * Callees:
 *     ExpTimerResume
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 */

__int64 __fastcall ExRemoveVirtualizedTimer(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  KSPIN_LOCK *v3; // rdi
  bool v6; // zf

  v2 = *(_QWORD *)(a1 - 8);
  v3 = (KSPIN_LOCK *)(a1 - 224);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 - 224));
  v6 = (*(_BYTE *)(a1 + 16) & 2) == 0;
  *(_QWORD *)(a1 - 8) = 0LL;
  if ( !v6 )
  {
    ExpTimerResume((PKTIMER)(a1 - 288), a2);
  }
  KxReleaseSpinLock(v3);
  return v2;
}
