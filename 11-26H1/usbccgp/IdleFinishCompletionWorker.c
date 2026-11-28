/*
 * XREFs of IdleFinishCompletionWorker @ 0x1400070E0
 * Callers:
 *     CompleteAllPdoWaitWakeIrps @ 0x14000564C (CompleteAllPdoWaitWakeIrps.c)
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140006DD0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1400147CC (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     ChangeIdleState @ 0x140006948 (ChangeIdleState.c)
 *     CompleteAllFunctionIdleIrps @ 0x140008A7C (CompleteAllFunctionIdleIrps.c)
 */

void __fastcall IdleFinishCompletionWorker(__int64 a1, __int64 a2)
{
  void *v3; // rsi

  v3 = *(void **)(a2 + 16);
  if ( !*(_BYTE *)(a1 + 1362) || *(_DWORD *)(a1 + 576) == 2 )
    CompleteAllFunctionIdleIrps(a1, *(unsigned int *)(a2 + 8));
  ChangeIdleState(a1, 0, 1);
  ExFreePoolWithTag((PVOID)a2, 0x43627355u);
  KeSetEvent((PRKEVENT)(a1 + 960), 0, 0);
  UsbcReleaseRemoveLock(a1, (__int64)v3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v3, 0x20u);
}
