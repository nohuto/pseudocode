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
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rcx

  KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
  if ( KeyboardDelegationTargetQ )
  {
    v5 = *(__int64 **)(KeyboardDelegationTargetQ + 136);
    if ( v5 )
    {
      zzzInputFocusReceivedWindowEventImpl(v5, a1, v3, v4);
    }
  }
}
