/*
 * XREFs of ?ImeCheckTopmost@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 *     NtUserSetImeOwnerWindow
 * Callees:
 *     ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 */

void __fastcall ImeCheckTopmost(struct tagWND **a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 UserSessionState; // rax
  __int64 v7; // r9
  struct tagWND *v8; // r8

  v4 = 0;
  if ( a1[15] )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
    v8 = 0LL;
    if ( a1[2] != *(struct tagWND **)(UserSessionState + 20072) )
    {
      v8 = a1[15];
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1[15] + 5) + 24LL) & 8) != 0 || *((_DWORD *)a1[5] + 59) != 1 )
    {
      v4 = 1;
    }
    ImeSetTopmost((struct tagWND *)a1, (struct tagWND *)v4, v8, v7);
  }
}
