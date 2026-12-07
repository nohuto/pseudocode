/*
 * XREFs of ?IsLibrariesFolder@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z
 * Callees:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __
 *     __security_check_cookie
 */

_BOOL8 __fastcall IsLibrariesFolder(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  struct _GUID v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  GetKnownFolderId(a1, &v4, a3);
  return _(&v4, &FOLDERID_Libraries) || _(&v4, &FOLDERID_UsersLibraries);
}
