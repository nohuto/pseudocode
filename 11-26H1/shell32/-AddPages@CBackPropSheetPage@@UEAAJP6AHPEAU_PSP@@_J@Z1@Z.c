/*
 * XREFs of ?AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18050E360
 * Callers:
 *     <none>
 * Callees:
 *     CreatePropertySheetPageW @ 0x1801E4ACC (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     DestroyPropertySheetPage @ 0x18057B3F8 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackPropSheetPage::AddPages(
        CBackPropSheetPage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rbx
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-98h] BYREF

  memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
  if ( SHRestricted(REST_CLASSICSHELL) )
    return 2147942405LL;
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.lParam = (LPARAM)this - 40;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBackPropSheetPage::BackgroundDlgProc;
  constPropSheetPagePointer.dwSize = 104;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)29952;
  v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  v8 = v7;
  if ( !v7 )
    return 2147942414LL;
  if ( a2(v7, a3) )
    return 0LL;
  DestroyPropertySheetPage(v8);
  return 2147500037LL;
}
