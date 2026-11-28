/*
 * XREFs of ?AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804C12F0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CreatePropertySheetPageW @ 0x18055A038 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18055A1D0 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CBackPropSheetPage::AddPages(
        CBackPropSheetPage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int v3; // ebx
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rdi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  constPropSheetPagePointer.dwSize = 0;
  memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
  if ( SHRestricted(REST_CLASSICSHELL) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.lParam = (LPARAM)this - 40;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBackPropSheetPage::BackgroundDlgProc;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)29952;
    v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v8 = v7;
    if ( v7 )
    {
      if ( !a2(v7, a3) )
      {
        DestroyPropertySheetPage(v8);
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v3;
}
