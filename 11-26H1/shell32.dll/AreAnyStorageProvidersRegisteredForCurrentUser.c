/*
 * XREFs of ?AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z
 * Callees:
 *     ??R_lambda_c03aaa5880e7b5d8306fc59a0c5250b9_@@QEBA@XZ
 *     __security_check_cookie
 */

bool AreAnyStorageProvidersRegisteredForCurrentUser(void)
{
  bool *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v1 = (bool *)&v2;
  _lambda_c03aaa5880e7b5d8306fc59a0c5250b9_::operator()(&v1);
  return v2;
}
