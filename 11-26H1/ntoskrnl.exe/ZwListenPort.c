/*
 * XREFs of ZwListenPort
 * Callers:
 *     DifZwListenPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwListenPort(HANDLE PortHandle, PPORT_MESSAGE ConnectionRequest)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
