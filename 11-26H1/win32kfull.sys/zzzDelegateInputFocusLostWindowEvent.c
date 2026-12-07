/*
 * XREFs of zzzDelegateInputFocusLostWindowEvent
 * Callers:
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     EditionKeyboardInputDelegationChanged
 * Callees:
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 */

void __fastcall zzzDelegateInputFocusLostWindowEvent(__int64 *a1, unsigned int a2)
{
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 v5; // r9

  KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
  zzzInputFocusLostWindowEventImpl(a1, KeyboardDelegationTargetQ, a2, v5);
}
