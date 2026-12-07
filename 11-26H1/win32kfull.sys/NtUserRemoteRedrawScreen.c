/*
 * XREFs of NtUserRemoteRedrawScreen
 * Callers:
 *     <none>
 * Callees:
 *     RemoteRedrawScreen
 */

__int64 NtUserRemoteRedrawScreen()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9

  EnterCrit(0LL, 0LL);
  v1 = *(_QWORD *)(W32GetUserGdiSessionState(v0) + 40);
  if ( PsGetCurrentProcess(v3, v2, v4, v5) == v1 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 70272)
      || *(_DWORD *)(W32GetUserSessionState(v7, v6, v10) + 70124) )
    {
      UserSessionState = W32GetUserSessionState(v7, v6, v10);
      v9 = RemoteRedrawScreen((void **)(UserSessionState + 20320), v12, v13, v14);
    }
    else
    {
      v9 = -1073741823;
    }
  }
  else
  {
    v9 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
