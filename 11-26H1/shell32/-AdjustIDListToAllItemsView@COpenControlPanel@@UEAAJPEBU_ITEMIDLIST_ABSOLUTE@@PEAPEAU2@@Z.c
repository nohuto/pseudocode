/*
 * XREFs of ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180370FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800601A0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x18017CB7C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x180371850 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 */

__int64 __fastcall COpenControlPanel::AdjustIDListToAllItemsView(
        COpenControlPanel *this,
        const ITEMIDLIST *a2,
        LPITEMIDLIST *a3)
{
  int ControlPanelPath; // ebx
  struct IBindCtx *v6; // r8
  wchar_t *v7; // rsi
  wchar_t *v8; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *Context[2]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t String[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v15[264]; // [rsp+470h] [rbp+370h] BYREF

  *a3 = 0LL;
  ControlPanelPath = 0;
  if ( CPL_GetPreferredView() == CPVIEW_CLASSIC )
  {
    ppidlLast = 0LL;
    ppv = 0LL;
    ControlPanelPath = SHBindToParent(a2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
    if ( ControlPanelPath >= 0 )
    {
      if ( (unsigned int)SHGetAttributesWithBindCtx((struct IShellFolder *)ppv, ppidlLast, v6, 671088640) )
      {
        ControlPanelPath = DisplayNameOfW((__int64)ppv, ppidlLast, 0x8000u, String, 0x104u);
        if ( ControlPanelPath >= 0 )
        {
          ControlPanelPath = CPL_GetControlPanelPath(CPVIEW_CATEGORY, v15);
          if ( ControlPanelPath >= 0 )
          {
            Context[0] = 0LL;
            v7 = wcstok_s(String, L"\\", Context);
            v8 = wcstok_s(0LL, L"\\", Context);
            if ( (int)_o__wtoi(v8) > 0 )
            {
              ControlPanelPath = StringCchPrintfW(pszName, 0x104uLL, L"%s\\%d\\%s", v7, 0LL, Context[0]);
              if ( ControlPanelPath >= 0 )
                return (unsigned int)SHParseDisplayName(pszName, 0LL, a3, 0, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)ControlPanelPath;
}
