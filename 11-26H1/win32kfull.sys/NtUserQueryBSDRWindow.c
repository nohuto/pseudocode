/*
 * XREFs of NtUserQueryBSDRWindow
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NtUserQueryBSDRWindow()
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rbx

  EnterSharedCrit(0LL, 1LL);
  v6 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v1, v0, v2) + 64616) )
  {
    v4 = *(__int64 **)(W32GetUserSessionState((_DWORD)v4, v3, v5) + 64616);
    v6 = *v4;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v6;
}
