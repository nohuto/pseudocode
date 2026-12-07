/*
 * XREFs of ZwUnloadDriver
 * Callers:
 *     DifZwUnloadDriverWrapper
 *     EtwpDisableKernelTrace
 *     EtwpUpdateFileInfoDriverState
 *     IopUnloadDriver
 *     NtSetSystemInformation
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwUnloadDriver(PUNICODE_STRING DriverServiceName)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
