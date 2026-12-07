/*
 * XREFs of ?_DetermineInitialViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUFOLDERSETTINGS@@@Z
 * Callers:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z
 * Callees:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExplorerBrowser::_DetermineInitialViewMode(
        CExplorerBrowser *this,
        const ITEMIDLIST *a2,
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
