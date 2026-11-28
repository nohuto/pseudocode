/*
 * XREFs of HIDSM_SmWorker @ 0x18000FF00
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_RunStateMachine @ 0x18001162C (HIDSM_RunStateMachine.c)
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x180011C10 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 */

void __fastcall HIDSM_SmWorker(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  KIRQL NewIrql; // [rsp+38h] [rbp+10h]

  HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(Context);
  NewIrql = KeAcquireSpinLockRaiseToDpc(Context + 105);
  HIDSM_RunStateMachine(Context);
  KeReleaseSpinLock(Context + 105, NewIrql);
}
