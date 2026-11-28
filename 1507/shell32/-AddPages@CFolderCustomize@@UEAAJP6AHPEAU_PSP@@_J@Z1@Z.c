/*
 * XREFs of ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18024F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x180027338 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CreatePropertySheetPageW @ 0x18055A038 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18055A1D0 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CFolderCustomize::AddPages(
        CFolderCustomize *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int v6; // r14d
  int v7; // esi
  HPROPSHEETPAGE v8; // rax
  struct _PSP *v9; // rbx
  void *ppv; // [rsp+20h] [rbp-69h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-59h] BYREF

  v6 = -2147467259;
  if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 2), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v7 = IsItemCustomizable((IUnknown *)ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v7 )
    {
      memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFolderCustomize::_DlgProc;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CFolderCustomize::_PrshtCallback;
      constPropSheetPagePointer.lParam = (LPARAM)this - 8;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.pszTemplate = (LPCWSTR)1124;
      v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
      v9 = v8;
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 2);
        if ( a2(v8, a3) )
          return 0;
        else
          DestroyPropertySheetPage(v9);
      }
    }
  }
  return v6;
}
