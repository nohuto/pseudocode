/*
 * XREFs of ZwSetEvent
 * Callers:
 *     DifZwSetEventWrapper
 *     PiDrvDbLoadNodeWorkerCallback
 *     PspShutdownCsrProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetEvent(HANDLE EventHandle, PLONG PreviousState)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
