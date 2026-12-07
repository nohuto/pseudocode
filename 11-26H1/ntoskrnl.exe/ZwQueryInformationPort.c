/*
 * XREFs of ZwQueryInformationPort
 * Callers:
 *     DifZwQueryInformationPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationPort(
        HANDLE PortHandle,
        PORT_INFORMATION_CLASS PortInformationClass,
        PVOID PortInformation,
        ULONG Length,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
