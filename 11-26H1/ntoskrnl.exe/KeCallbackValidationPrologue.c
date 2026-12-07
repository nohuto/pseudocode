/*
 * XREFs of KeCallbackValidationPrologue
 * Callers:
 *     ExCallCallBack
 *     KeUserModeCallback
 *     ObpCallPostOperationCallbacks
 *     ObpCallPreOperationCallbacks
 *     ObpCreateHandle
 *     PsCallImageNotifyRoutines
 *     PsInvokeWin32Callout
 *     PspCallProcessNotifyRoutines
 *     PspCallThreadNotifyRoutines
 * Callees:
 *     KeAreInterruptsEnabled
 */

char __fastcall KeCallbackValidationPrologue(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  char result; // al

  CurrentThread = KeGetCurrentThread();
  *(_DWORD *)a1 = CurrentThread->WaitBlock[3].SpareLong;
  *(_BYTE *)(a1 + 4) = KeGetCurrentIrql();
  *(_BYTE *)(a1 + 5) = KeAreInterruptsEnabled();
  result = CurrentThread->PreviousMode;
  *(_BYTE *)(a1 + 6) = result;
  return result;
}
