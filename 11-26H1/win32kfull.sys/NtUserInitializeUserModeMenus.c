/*
 * XREFs of NtUserInitializeUserModeMenus
 * Callers:
 *     <none>
 * Callees:
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 */

__int64 NtUserInitializeUserModeMenus()
{
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 UserSessionState; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx

  if ( !(unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0LL;
  }
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v2, v1, v3);
  v6 = *(_QWORD *)(W32GetUserGdiSessionState(v5) + 40);
  if ( PsGetCurrentProcess(v8, v7, v9, v10) == v6 )
  {
    *(_DWORD *)(UserSessionState + 20296) = 1;
  }
  v13 = *(int *)(UserSessionState + 20296);
  UserSessionSwitchLeaveCrit(v12, v11);
  return v13;
}
