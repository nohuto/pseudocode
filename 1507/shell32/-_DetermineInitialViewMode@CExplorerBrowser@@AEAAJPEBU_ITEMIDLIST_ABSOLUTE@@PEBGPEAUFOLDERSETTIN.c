/*
 * XREFs of ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x1803990E8
 * Callers:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1800F5820 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800F6E88 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::_DetermineInitialViewMode(
        CExplorerBrowser *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct FOLDERSETTINGS *a4)
{
  HRESULT DWORD; // esi
  DWORD v6; // ecx
  IPropertyBag *propBag; // [rsp+30h] [rbp-38h] BYREF
  DWORD value; // [rsp+38h] [rbp-30h] BYREF

  DWORD = -2147467259;
  if ( a3
    && GetBrowserSettingsPropertyBag(a2, a3, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
  {
    DWORD = PSPropertyBag_ReadDWORD(propBag, L"Mode", (DWORD *)a4);
    if ( DWORD >= 0 && PSPropertyBag_ReadDWORD(propBag, L"FFlags", &value) >= 0 )
    {
      v6 = value;
      a4->fFlags &= 0xEFFFFFFE;
      a4->fFlags |= v6 & 0x10000001;
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return (unsigned int)DWORD;
}
