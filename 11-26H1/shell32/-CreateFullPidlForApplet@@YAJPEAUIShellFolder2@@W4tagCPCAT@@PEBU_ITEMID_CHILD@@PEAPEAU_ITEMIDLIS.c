/*
 * XREFs of ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18037251C
 * Callers:
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x18037136C (-CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18017CB7C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall CreateFullPidlForApplet(__int64 a1, int a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  HRESULT result; // eax
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-468h]
  WCHAR pszName[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR v11[264]; // [rsp+240h] [rbp-248h] BYREF

  *a4 = 0LL;
  result = CPL_GetControlPanelPath(CPVIEW_CATEGORY, pszName);
  if ( result >= 0 )
  {
    result = DisplayNameOfW(a1, a3, 0x8001u, v11, 0x104u);
    if ( result >= 0 )
    {
      LODWORD(psfgaoOut) = a2;
      result = StringCchPrintfW(pszName, 0x104uLL, L"%s\\%d\\%s", pszName, psfgaoOut, v11);
      if ( result >= 0 )
        return SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
    }
  }
  return result;
}
