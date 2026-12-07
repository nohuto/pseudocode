/*
 * XREFs of ZwSystemDebugControl
 * Callers:
 *     DifZwSystemDebugControlWrapper
 *     NtCreateUserProcess
 *     PspLocateSystemDll
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSystemDebugControl(
        SYSDBG_COMMAND Command,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
