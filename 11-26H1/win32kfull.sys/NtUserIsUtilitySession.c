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
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx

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
    v10 = *(_DWORD *)(W32GetUserSessionState(v8, v7) + 69984);
    UserSessionSwitchLeaveCrit(v12, v11);
    LOBYTE(v0) = v10 != 0;
  }
  return v0;
}
