/*
 * XREFs of ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z
 *     ?GetPropertyBag@CExplorerBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

HRESULT __fastcall GetBrowserSettingsPropertyBag(
        const ITEMIDLIST *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **ppv)
{
  const ITEMIDLIST *v8; // rdi
  __int64 v9; // r8
  HRESULT result; // eax
  BOOL v11; // eax
  DWORD v12; // r8d
  int v13; // [rsp+30h] [rbp-478h] BYREF
  struct _GUID v14; // [rsp+38h] [rbp-470h] BYREF
  unsigned __int16 v15[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR pszBagName[264]; // [rsp+260h] [rbp-248h] BYREF

  v14 = FOLDERTYPEID_Generic;
  v8 = a1;
  GetShellFolderType(a1, &v14);
  v13 = 0;
  result = GetTopViewSubKey(v8, v15, v9, &v13);
  if ( result >= 0 )
  {
    if ( v13 )
    {
      a3 = a3 & 0xFFFFFFF3 | 8;
    }
    result = StringCchPrintfW(pszBagName, 0x104uLL, L"%s\\%s", a2, v15);
    if ( result >= 0 )
    {
      v11 = DoesPidlRoam(v8);
      v12 = a3 | 0x20;
      if ( !v11 )
      {
        v12 = a3;
      }
      if ( (v12 & 8) != 0 )
      {
        v8 = 0LL;
      }
      return SHGetViewStatePropertyBag(v8, pszBagName, v12, a4, ppv);
    }
  }
  return result;
}
