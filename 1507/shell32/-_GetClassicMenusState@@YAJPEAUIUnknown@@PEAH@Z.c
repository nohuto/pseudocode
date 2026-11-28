/*
 * XREFs of ?_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z @ 0x18023B8F8
 * Callers:
 *     ?_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023AEE0 (-_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_OnToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023DFC0 (-_OnToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetClassicMenusState(struct IUnknown *a1, int *a2)
{
  LSTATUS v3; // eax
  int v4; // ecx
  int v5; // edx
  __int64 result; // rax
  DWORD v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  v7 = 4;
  v3 = SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         0LL,
         &v8,
         &v7);
  v4 = v8;
  v5 = 0;
  if ( v3 )
    v4 = 0;
  LOBYTE(v5) = v4 != 0;
  result = 0LL;
  *a2 = v5;
  return result;
}
