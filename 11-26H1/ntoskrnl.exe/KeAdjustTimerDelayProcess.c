/*
 * XREFs of KeAdjustTimerDelayProcess
 * Callers:
 *     PspSetProcessTimerDelayForKTimers
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiAcquireProcessLockExclusive
 *     KiAdjustThreadTimer
 *     KiExitDispatcher
 */

void __fastcall KeAdjustTimerDelayProcess(__int64 a1, __int64 a2, int a3)
{
  struct _KPRCB *CurrentPrcb; // r14
  _QWORD *i; // rbx
  unsigned __int8 v8; // [rsp+80h] [rbp+18h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v8 = 0;
  KiAcquireProcessLockExclusive((struct _KPROCESS *)a1, &v8);
  for ( i = *(_QWORD **)(a1 + 48); i != (_QWORD *)(a1 + 48); i = (_QWORD *)*i )
  {
    KiAdjustThreadTimer((__int64)(i - 95), (__int64)CurrentPrcb, a2, a3);
  }
  *(_DWORD *)(a1 + 68) = a3;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, v8);
}
