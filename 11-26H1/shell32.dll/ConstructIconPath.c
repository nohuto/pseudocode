/*
 * XREFs of ?ConstructIconPath@@YAXPEAGPEBG1@Z
 * Callers:
 *     ?GroupItem_GetLinkInfo@@YAHPEBGPEAUGROUPITEM@@PEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEAUIShellLinkW@@PEAUIPersistFile@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

void __fastcall ConstructIconPath(LPWSTR lpResult, unsigned __int16 *a2, LPCWSTR lpDirectory)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  StringCchCopyW(pszPath, 0x104uLL, a2);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  FindExecutableW(pszPath, lpDirectory, lpResult);
}
