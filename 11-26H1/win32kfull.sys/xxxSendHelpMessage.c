/*
 * XREFs of xxxSendHelpMessage
 * Callers:
 *     xxxHelpLoop
 *     xxxMNKeyDown
 *     xxxRealDefWindowProc
 * Callees:
 *     _GetMessagePos
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendHelpMessage(struct tagWND *a1)
{
  GetMessagePos();
  return xxxSendTransformableMessageTimeout(a1, 0x53u, 0, 0, 0LL, 1, 1);
}
