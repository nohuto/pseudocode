/*
 * XREFs of ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 * Callers:
 *     zzzDelegateInputFocusLostWindowEvent
 *     zzzInputFocusLostWindowEvent
 * Callees:
 *     xxxWindowEvent
 */

void __fastcall zzzInputFocusLostWindowEventImpl(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 UserSessionState; // rax
  int v9; // ecx
  int v10; // edx

  v4 = a3;
  v6 = a1;
  if ( a2 && (v7 = *(__int64 **)(a2 + 136)) != 0LL && v7 != a1 && a1[2] == v7[2] )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    v6 = *(__int64 **)(a2 + 136);
    v9 = 35;
    v10 = 33;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    v9 = 51;
    v10 = 49;
  }
  if ( !*(_DWORD *)(UserSessionState + 71872) )
  {
    v9 = v10;
  }
  xxxWindowEvent(0x80000003, v6, 0, v4, v9);
}
