/*
 * XREFs of ?PostUnownedNotification@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 * Callees:
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 */

void __fastcall PostUnownedNotification(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 UserSessionState; // rax
  unsigned int v10; // ecx

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056)
      || (UserSessionState = W32GetUserSessionState(v6, v5, v7, v8),
          v10 = 26,
          *(struct tagWND **)(*(_QWORD *)(UserSessionState + 20056) + 144LL) != a1) )
    {
      v10 = 29;
    }
    PostIAMShellHookMessage(v10, *(_QWORD *)a1);
  }
}
