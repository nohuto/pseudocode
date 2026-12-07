/*
 * XREFs of ?Cursor_DaemonTimeRateChanged@@YAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 */

void __fastcall Cursor_DaemonTimeRateChanged(char a1, int a2, __int64 a3)
{
  int v3; // edx
  char v4; // cl
  __int64 v5; // r8

  if ( a1 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 37440) )
    {
      *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 37512) = 0;
      zzzAnimateCursor(0LL, 0, 0LL);
    }
  }
}
