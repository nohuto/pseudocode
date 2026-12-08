/*
 * XREFs of ?PostUnownedNotification@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 * Callees:
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 */

void __fastcall PostUnownedNotification(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  unsigned int v6; // ecx

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056)
      || (UserSessionState = W32GetUserSessionState(v4, v3),
          v6 = 26,
          *(struct tagWND **)(*(_QWORD *)(UserSessionState + 20056) + 144LL) != a1) )
    {
      v6 = 29;
    }
    PostIAMShellHookMessage(v6, *(_QWORD *)a1);
  }
}
