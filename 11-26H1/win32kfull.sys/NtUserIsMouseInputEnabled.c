/*
 * XREFs of NtUserIsMouseInputEnabled
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NtUserIsMouseInputEnabled()
{
  __int64 v0; // rbx
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v0 = 1LL;
  EnterSharedCrit(0LL, 1LL);
  if ( *(_DWORD *)(W32GetUserSessionState(v2, v1, v3) + 37516) == 1
    || *(_DWORD *)(W32GetUserSessionState(v5, v4, v6) + 37516) == 5 )
  {
    v0 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v0;
}
