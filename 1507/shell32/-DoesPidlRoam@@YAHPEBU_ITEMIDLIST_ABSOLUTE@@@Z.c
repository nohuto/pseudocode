/*
 * XREFs of ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F6F7C
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800F6E88 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

BOOL __fastcall DoesPidlRoam(const ITEMIDLIST *a1)
{
  BOOL result; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  result = SHGetPathFromIDListEx(a1, pszPath, 0x104u, 2);
  if ( result )
    return PathIsUNCW(pszPath);
  return result;
}
