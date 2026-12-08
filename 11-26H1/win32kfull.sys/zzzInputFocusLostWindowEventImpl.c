/*
 * XREFs of ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 * Callers:
 *     zzzDelegateInputFocusLostWindowEvent
 *     zzzInputFocusLostWindowEvent
 * Callees:
 *     xxxWindowEvent
 */

void __fastcall zzzInputFocusLostWindowEventImpl(__int64 *a1, __int64 a2, int a3)
{
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 UserSessionState; // rax
  int v8; // ecx
  int v9; // edx

  v5 = a1;
  if ( a2 && (v6 = *(__int64 **)(a2 + 136)) != 0LL && v6 != a1 && a1[2] == v6[2] )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v5 = *(__int64 **)(a2 + 136);
    v8 = 35;
    v9 = 33;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v8 = 51;
    v9 = 49;
  }
  if ( !*(_DWORD *)(UserSessionState + 71872) )
  {
    v8 = v9;
  }
  xxxWindowEvent(0x80000003, v5, 0, a3, v8);
}
