/*
 * XREFs of ZwAlpcQueryInformationMessage
 * Callers:
 *     DifZwAlpcQueryInformationMessageWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAlpcQueryInformationMessage(
        HANDLE PortHandle,
        PPORT_MESSAGE PortMessage,
        ALPC_MESSAGE_INFORMATION_CLASS MessageInformationClass,
        PVOID MessageInformation,
        ULONG Length,
        PULONG ReturnLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
