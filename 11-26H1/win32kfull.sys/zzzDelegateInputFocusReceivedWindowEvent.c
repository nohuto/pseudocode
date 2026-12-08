/*
 * XREFs of zzzDelegateInputFocusReceivedWindowEvent
 * Callers:
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     EditionKeyboardInputDelegationChanged
 * Callees:
 *     ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 */

void __fastcall zzzDelegateInputFocusReceivedWindowEvent(unsigned int a1)
{
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 *v3; // rcx

  KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
  if ( KeyboardDelegationTargetQ )
  {
    v3 = *(__int64 **)(KeyboardDelegationTargetQ + 136);
    if ( v3 )
    {
      zzzInputFocusReceivedWindowEventImpl(v3, a1);
    }
  }
}
