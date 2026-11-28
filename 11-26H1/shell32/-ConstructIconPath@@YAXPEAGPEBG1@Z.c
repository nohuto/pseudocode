/*
 * XREFs of ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x1804DCBA4
 * Callers:
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z @ 0x1804DECB8 (-GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall ConstructIconPath(LPWSTR lpResult, unsigned __int16 *a2, LPCWSTR lpDirectory)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  StringCchCopyW(pszPath, 0x104uLL, a2);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  FindExecutableW(pszPath, lpDirectory, lpResult);
}
