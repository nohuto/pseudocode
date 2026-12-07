/*
 * XREFs of ?_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z
 * Callers:
 *     ?_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_OnToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _GetClassicMenusState(struct IUnknown *a1, int *a2)
{
  int v3; // ecx
  int v5; // [rsp+30h] [rbp-18h] BYREF
  DWORD v6; // [rsp+34h] [rbp-14h] BYREF

  v5 = 0;
  v6 = 4;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         0LL,
         &v5,
         &v6) )
  {
    v3 = 0;
  }
  else
  {
    v3 = v5;
  }
  *a2 = v3 != 0;
  return 0LL;
}
