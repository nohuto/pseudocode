/*
 * XREFs of AddLinkPage @ 0x1804A9FC8
 * Callers:
 *     FileSystem_AddPages @ 0x1803DC7D0 (FileSystem_AddPages.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5DE8 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x18017742C (SHGetUIObjectFromFullPIDL.c)
 *     CreatePropertySheetPageW @ 0x1801E4ACC (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?IsLinkTargetUnusual@@YA_NPEAUIShellLinkW@@@Z @ 0x1804A86FC (-IsLinkTargetUnusual@@YA_NPEAUIShellLinkW@@@Z.c)
 *     ?Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z @ 0x1804A88F0 (-Release_LinkPropData@@YAJPEAULINKPROP_DATA@@@Z.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A8A58 (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DestroyPropertySheetPage @ 0x18057B3F8 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall AddLinkPage(LPCITEMIDLIST pidl, unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64), __int64 a3)
{
  _QWORD *v6; // rax
  LPARAM v7; // rbx
  struct IShellLinkW *v8; // rcx
  HPROPSHEETPAGE v9; // rax
  struct _PSP *v10; // rdi
  struct IShellLinkW *v12; // [rsp+30h] [rbp-59h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+40h] [rbp-49h] BYREF

  v12 = 0LL;
  if ( (unsigned int)ShouldAddLinkPage(pidl)
    && (int)SHGetUIObjectFromFullPIDL(pidl, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &v12) >= 0
    && LocalAlloc(0x40u, 0x468uLL) )
  {
    v6 = LocalAlloc(0x40u, 0x468uLL);
    v7 = (LPARAM)v6;
    if ( v6 )
    {
      *(_DWORD *)v6 = 1;
      v6[7] = CreateEventW(0LL, 1, 0, 0LL);
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_LinkDlgProc;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)_LinkPrshtCallback;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1040;
      constPropSheetPagePointer.lParam = v7;
      SHGetNameAndFlagsW(pidl, 0x8000u, (unsigned __int16 *)(v7 + 76), 0x104u, 0LL);
      *(_DWORD *)(v7 + 40) = -1;
      v8 = v12;
      *(_QWORD *)(v7 + 8) = v12;
      *(_BYTE *)(v7 + 1116) = IsLinkTargetUnusual(v8);
      v9 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v10 = v9;
      if ( v9 )
      {
        if ( a2(v9, a3) )
          return 1LL;
        DestroyPropertySheetPage(v10);
      }
      Release_LinkPropData((volatile signed __int32 *)v7);
    }
    LocalFree((HLOCAL)v7);
  }
  return 0LL;
}
