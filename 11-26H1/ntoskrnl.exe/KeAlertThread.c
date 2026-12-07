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

char __fastcall KeAlertThread(__int64 a1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  char v6; // al
  char v7; // bl
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF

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
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v9);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  v6 = KiAlertThread((__int64)CurrentPrcb, a1, a2);
  *(_QWORD *)(a1 + 64) = 0LL;
  v7 = v6;
  KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, 2, CurrentIrql);
  return v7;
}
