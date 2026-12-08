/*
 * XREFs of KeAlertThread
 * Callers:
 *     IoDecrementKeepAliveCount
 *     IopCancelIrpsInCurrentThreadListSpecialApc
 *     KeAlertResumeThread
 *     KeRequestTerminationThread
 *     NtAlertThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiAlertThread
 *     KiExitDispatcher
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall KeAlertThread(struct _KTHREAD *a1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  char v6; // al
  char v7; // bl
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+50h] [rbp+8h] BYREF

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
  v9.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v9);
    }
    while ( a1->ThreadLock );
  }
  v6 = KiAlertThread((__int64)CurrentPrcb, (__int64)a1, a2);
  a1->ThreadLock = 0LL;
  v7 = v6;
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 2u, CurrentIrql);
  return v7;
}
