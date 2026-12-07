/*
 * XREFs of zzzInputFocusReceivedWindowEvent
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     EditionKeyboardInputDelegationChanged
 * Callees:
 *     ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 */

void __fastcall zzzInputFocusReceivedWindowEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 UserSessionState; // rax
  __int64 v6; // r8
  __int64 v7; // r9

  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  zzzInputFocusReceivedWindowEventImpl(*(__int64 **)(*(_QWORD *)(UserSessionState + 20056) + 136LL), v4, v6, v7);
}
