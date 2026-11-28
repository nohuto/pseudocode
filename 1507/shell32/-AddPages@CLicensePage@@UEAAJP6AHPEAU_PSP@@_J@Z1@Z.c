/*
 * XREFs of ?AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18037C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CreatePropertySheetPageW @ 0x18055A038 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18055A1D0 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CLicensePage::AddPages(
        CLicensePage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int v6; // edi
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rbx
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-98h] BYREF

  v6 = -2147467259;
  memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CLicensePage::s_DlgProc;
  constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CLicensePage::s_PageCallback;
  constPropSheetPagePointer.dwSize = 104;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)16819;
  constPropSheetPagePointer.lParam = (LPARAM)this;
  v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  v8 = v7;
  if ( v7 )
  {
    if ( a2(v7, a3) )
      return 0;
    else
      DestroyPropertySheetPage(v8);
  }
  return v6;
}
