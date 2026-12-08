/*
 * XREFs of KeForceResumeThread
 * Callers:
 *     KeRequestTerminationThread
 *     KeRundownApcQueues
 *     NtTerminateProcess
 *     PspInsertThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResumeThread
 */

__int64 __fastcall KeForceResumeThread(struct _KTHREAD *a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r15
  int SuspendCount; // r14d
  int v5; // esi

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
  KiAcquireKobjectLockSafe(&a1->SuspendEvent.Header.Lock);
  SuspendCount = a1->SuspendCount;
  v5 = (*((_DWORD *)&a1->0 + 1) >> 14) & 1;
  if ( SuspendCount | v5 )
  {
    a1->FreezeFlags &= 0xF9u;
    a1->SuspendCount = 0;
    _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 0xEu);
  }
  KiResumeThread((__int64)a1, (__int64)CurrentPrcb, 1);
  _InterlockedAnd(&a1->SuspendEvent.Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, CurrentIrql);
  return (unsigned int)(v5 + SuspendCount);
}
