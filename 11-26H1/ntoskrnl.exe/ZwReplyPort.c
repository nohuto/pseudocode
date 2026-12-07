/*
 * XREFs of ZwReplyPort
 * Callers:
 *     DifZwReplyPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReplyPort(HANDLE PortHandle, PPORT_MESSAGE ReplyMessage)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
