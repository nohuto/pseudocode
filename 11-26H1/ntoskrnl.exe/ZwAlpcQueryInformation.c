/*
 * XREFs of ZwAlpcQueryInformation
 * Callers:
 *     DifZwAlpcQueryInformationWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcQueryInformation(
        HANDLE PortHandle,
        ALPC_PORT_INFORMATION_CLASS PortInformationClass,
        PVOID PortInformation,
        ULONG Length,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
