/*
 * XREFs of ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 * Callers:
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     zzzDelegateInputFocusReceivedWindowEvent
 *     zzzInputFocusReceivedWindowEvent
 * Callees:
 *     xxxWindowEvent
 */

void __fastcall zzzInputFocusReceivedWindowEventImpl(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  int v9; // ecx

  v4 = a2;
  v6 = *(_QWORD *)(a1[2] + 472);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 40);
  }
  else
  {
    LODWORD(v7) = 0;
  }
  UserSessionState = W32GetUserSessionState(a1, a2, v6, a4);
  v9 = 35;
  if ( !*(_DWORD *)(UserSessionState + 71872) )
  {
    v9 = 33;
  }
  xxxWindowEvent(0x80000002, a1, v7, v4, v9);
}
