/*
 * XREFs of ZwReplyWaitReplyPort
 * Callers:
 *     DifZwReplyWaitReplyPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplyWaitReplyPort(HANDLE PortHandle, PPORT_MESSAGE ReplyMessage)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
