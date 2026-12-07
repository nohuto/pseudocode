/*
 * XREFs of ZwRequestWaitReplyPort
 * Callers:
 *     DifZwRequestWaitReplyPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRequestWaitReplyPort(HANDLE PortHandle, PPORT_MESSAGE RequestMessage, PPORT_MESSAGE ReplyMessage)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
