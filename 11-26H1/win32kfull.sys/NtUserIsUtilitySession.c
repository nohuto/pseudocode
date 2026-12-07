/*
 * XREFs of NtUserIsUtilitySession
 * Callers:
 *     <none>
 * Callees:
 *     Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline
 */

__int64 NtUserIsUtilitySession()
{
  __int64 v0; // rdi
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx

  v0 = 0LL;
  if ( (unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    EnterCrit(0LL, 0LL);
    v2 = *(_QWORD *)(W32GetUserGdiSessionState(v1) + 40);
    if ( PsGetCurrentProcess(v4, v3, v5, v6) != v2 )
    {
      UserSessionSwitchLeaveCrit(v8, v7);
      return 0LL;
    }
    v11 = *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 69984);
    UserSessionSwitchLeaveCrit(v13, v12);
    LOBYTE(v0) = v11 != 0;
  }
  return v0;
}
