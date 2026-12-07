/*
 * XREFs of ZwTerminateProcess
 * Callers:
 *     KiDispatchException
 *     PsCallEnclave
 *     PsDispatchIumService
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwTerminateProcess(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
