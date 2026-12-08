/*
 * XREFs of NtUserInitializeUserModeMenus
 * Callers:
 *     <none>
 * Callees:
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 */

__int64 NtUserInitializeUserModeMenus()
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 UserSessionState; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx

  if ( !(unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0LL;
  }
  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v2, v1);
  v5 = *(_QWORD *)(W32GetUserGdiSessionState(v4) + 40);
  if ( PsGetCurrentProcess(v7, v6, v8, v9) == v5 )
  {
    *(_DWORD *)(UserSessionState + 20296) = 1;
  }
  v12 = *(int *)(UserSessionState + 20296);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
