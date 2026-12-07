/*
 * XREFs of ZwAcceptConnectPort
 * Callers:
 *     DifZwAcceptConnectPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwAcceptConnectPort(
        PHANDLE PortHandle,
        PVOID PortContext,
        PPORT_MESSAGE ConnectionRequest,
        BOOLEAN AcceptConnection,
        PPORT_VIEW ServerView,
        PREMOTE_PORT_VIEW ClientView)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
