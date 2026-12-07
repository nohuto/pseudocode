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

__int64 __fastcall KeForceResumeThread(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r15
  int v4; // r14d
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
  KiAcquireKobjectLockSafe((volatile signed __int32 *)(a1 + 736));
  v4 = *(char *)(a1 + 644);
  v5 = (*(_DWORD *)(a1 + 120) >> 14) & 1;
  if ( v4 | v5 )
  {
    *(_BYTE *)(a1 + 794) &= 0xF9u;
    *(_BYTE *)(a1 + 644) = 0;
    _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0xEu);
  }
  KiResumeThread(a1, (__int64)CurrentPrcb, 1);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 736), 0xFFFFFF7F);
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 0, CurrentIrql);
  return (unsigned int)(v5 + v4);
}
