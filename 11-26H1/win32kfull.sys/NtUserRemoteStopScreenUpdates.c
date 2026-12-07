/*
 * XREFs of NtUserRemoteStopScreenUpdates
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteStopScreenUpdates
 */

__int64 NtUserRemoteStopScreenUpdates()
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
  __int64 v9; // r8

  EnterCrit(0LL, 0LL);
  v1 = *(_QWORD *)(W32GetUserGdiSessionState(v0) + 40);
  if ( PsGetCurrentProcess(v3, v2, v4, v5) == v1 )
  {
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v7) + 36) )
    {
      v8 = -1073741823;
    }
    else
    {
      v8 = xxxRemoteStopScreenUpdates(v7, v6, v9);
    }
  }
  else
  {
    v8 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
