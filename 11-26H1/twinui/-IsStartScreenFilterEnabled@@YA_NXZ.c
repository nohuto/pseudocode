/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18001E424
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x18001E310 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 * Callees:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18001E488 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18001E4B8 (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     IsUserAssignedAccessSingleApp @ 0x18001E4EC (IsUserAssignedAccessSingleApp.c)
 *     IsUserAssignedAccessSingleAppClassicApp @ 0x18001E580 (IsUserAssignedAccessSingleAppClassicApp.c)
 *     ??R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z @ 0x1801D0C64 (--R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z.c)
 */

bool IsStartScreenFilterEnabled(void)
{
  __int64 v0; // rcx
  bool result; // al
  char v2; // [rsp+30h] [rbp+8h] BYREF

  result = 1;
  if ( !IsUserOOBEOrCredentialReset()
    && !(unsigned int)IsUserAssignedAccessSingleApp(-4LL)
    && !(unsigned int)IsUserAssignedAccessSingleAppClassicApp(-4LL) )
  {
    if ( !IsShellLauncherEnabledForCurrentUser() )
      return 0;
    v2 = 0;
    if ( (int)_lambda_c3ba1681564c383c0b68f6e84a06906b_::operator()(v0, &v2) < 0 || !v2 )
      return 0;
  }
  return result;
}
