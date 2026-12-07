/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z
 * Callees:
 *     ??R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ
 *     IsUserAssignedAccessSingleApp
 *     IsUserAssignedAccessSingleAppClassicApp
 */

bool IsStartScreenFilterEnabled(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  bool result; // al
  bool v3; // [rsp+30h] [rbp+8h] BYREF

  result = 1;
  if ( !IsUserOOBEOrCredentialReset()
    && !IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL)
    && !IsUserAssignedAccessSingleAppClassicApp((void *)0xFFFFFFFFFFFFFFFCLL) )
  {
    if ( !IsShellLauncherEnabledForCurrentUser(v0) )
    {
      return 0;
    }
    v3 = 0;
    if ( (int)_lambda_c3ba1681564c383c0b68f6e84a06906b_::operator()(v1, &v3) < 0 || !v3 )
    {
      return 0;
    }
  }
  return result;
}
