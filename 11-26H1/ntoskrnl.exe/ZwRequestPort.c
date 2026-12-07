/*
 * XREFs of ZwRequestPort
 * Callers:
 *     DifZwRequestPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRequestPort(HANDLE PortHandle, PPORT_MESSAGE RequestMessage)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
