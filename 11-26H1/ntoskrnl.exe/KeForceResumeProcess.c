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

__int64 __fastcall KeForceResumeProcess(_KPROCESS *a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int *p_ProcessLock; // rbp
  __int64 v5; // rdx
  __int64 result; // rax
  _LIST_ENTRY *p_ThreadListHead; // r14
  struct _LIST_ENTRY *i; // rbx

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
  p_ProcessLock = &a1->ProcessLock;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&a1->ProcessLock);
  if ( a1->FreezeCount + ((*(_DWORD *)&a1->0 >> 3) & 1) )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&a1->136, 3u);
    p_ThreadListHead = &a1->ThreadListHead;
    a1->FreezeCount = 0;
    for ( i = a1->ThreadListHead.Flink; i != p_ThreadListHead; i = i->Flink )
    {
      KiThawSingleThread((__int64)CurrentPrcb, (__int64)&i[-48].Blink, 1, 1);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)p_ProcessLock);
    KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, CurrentIrql);
  }
  else
  {
    LOBYTE(v5) = CurrentIrql;
    return KiReleaseProcessLockExclusive(a1, v5);
  }
  return result;
}
