/*
 * XREFs of ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z @ 0x180327358
 * Callers:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1801D31D0 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18014B684 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_DetermineInitialViewMode(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const unsigned __int16 *a3,
        struct FOLDERSETTINGS *a4)
{
  HRESULT DWORD; // edi
  DWORD v6; // eax
  IPropertyBag *propBag; // [rsp+30h] [rbp-28h] BYREF
  DWORD value; // [rsp+38h] [rbp-20h] BYREF

  DWORD = -2147467259;
  if ( a3 )
  {
    propBag = 0LL;
    if ( GetBrowserSettingsPropertyBag(a2, a3, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
    {
      DWORD = PSPropertyBag_ReadDWORD(propBag, L"Mode", (DWORD *)a4);
      if ( DWORD >= 0 )
      {
        value = 0;
        if ( PSPropertyBag_ReadDWORD(propBag, L"FFlags", &value) >= 0 )
        {
          v6 = value;
          a4->fFlags &= 0xEFFFFFFE;
          a4->fFlags |= v6 & 0x10000001;
        }
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
  return (unsigned int)DWORD;
}
