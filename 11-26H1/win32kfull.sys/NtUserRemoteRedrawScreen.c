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
  unsigned int v8; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx

  EnterCrit(0LL, 0LL);
  v1 = *(_QWORD *)(W32GetUserGdiSessionState(v0) + 40);
  if ( PsGetCurrentProcess(v3, v2, v4, v5) == v1 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v7, v6) + 70272) || *(_DWORD *)(W32GetUserSessionState(v7, v6) + 70124) )
    {
      UserSessionState = W32GetUserSessionState(v7, v6);
      v8 = RemoteRedrawScreen((void **)(UserSessionState + 20320), v10);
    }
    else
    {
      v8 = -1073741823;
    }
  }
  else
  {
    v8 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
