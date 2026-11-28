/*
 * XREFs of ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1801F1280
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x1800F1758 (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18014B610 (-Release@CCDBurn@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     CreatePropertySheetPageW @ 0x18055A038 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18055A1D0 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CCDBurn::AddPages(CCDBurn *this, unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64), __int64 a3)
{
  int CachedDriveInfo; // ebx
  CCDBurn *v7; // rsi
  HPROPSHEETPAGE v8; // rax
  struct _PSP *v9; // rdi
  int v11[4]; // [rsp+20h] [rbp-B8h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-A8h] BYREF

  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo((const unsigned __int16 *)this + 50, 0LL, v11, 0LL);
  if ( CachedDriveInfo >= 0 && v11[0] )
  {
    memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
    v7 = (CCDBurn *)((char *)this - 32);
    constPropSheetPagePointer.dwFlags = 0;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CCDBurn::s_DlgProc;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1118;
    constPropSheetPagePointer.lParam = (LPARAM)this - 32;
    _InterlockedIncrement((volatile signed __int32 *)this + 24);
    CachedDriveInfo = -2147024882;
    v8 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v9 = v8;
    if ( v8 )
    {
      if ( a2(v8, a3) )
        return 0;
      DestroyPropertySheetPage(v9);
    }
    CCDBurn::Release(v7);
  }
  return (unsigned int)CachedDriveInfo;
}
