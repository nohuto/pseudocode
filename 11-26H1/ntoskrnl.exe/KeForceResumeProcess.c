/*
 * XREFs of KeForceResumeProcess
 * Callers:
 *     MiReAcquireCommitFailWorker
 *     PsFreezeProcess
 *     PspExitLastThread
 *     PspTerminateProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseProcessLockExclusive
 *     KiThawSingleThread
 */

__int64 __fastcall KeForceResumeProcess(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  LONG *v4; // rbp
  __int64 v5; // rdx
  _QWORD *v7; // r14
  _QWORD *i; // rbx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = (LONG *)(a1 + 64);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  if ( *(_DWORD *)(a1 + 336) + ((*(_DWORD *)(a1 + 136) >> 3) & 1) )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 136), 3u);
    v7 = (_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 336) = 0;
    for ( i = *(_QWORD **)(a1 + 48); i != v7; i = (_QWORD *)*i )
    {
      KiThawSingleThread((__int64)CurrentPrcb, (__int64)(i - 95), 1, 1);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    return KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, CurrentIrql);
  }
  else
  {
    LOBYTE(v5) = CurrentIrql;
    return KiReleaseProcessLockExclusive(a1, v5);
  }
}
