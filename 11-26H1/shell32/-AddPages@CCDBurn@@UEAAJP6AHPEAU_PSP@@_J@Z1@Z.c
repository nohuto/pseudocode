/*
 * XREFs of ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802C1EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18002B57C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x1801E4ACC (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     DestroyPropertySheetPage @ 0x18057B3F8 (DestroyPropertySheetPage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::AddPages(CCDBurn *this, unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64), __int64 a3)
{
  int CachedDriveInfo; // ebx
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rbx
  int v10[4]; // [rsp+20h] [rbp-B8h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-A8h] BYREF

  v10[0] = 0;
  CachedDriveInfo = CCDBurn::_GetCachedDriveInfo((const unsigned __int16 *)this + 50, 0LL, v10, 0LL);
  if ( CachedDriveInfo >= 0 && v10[0] )
  {
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CCDBurn::s_DlgProc;
    *(_QWORD *)&constPropSheetPagePointer.dwSize = 104LL;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1118;
    constPropSheetPagePointer.lParam = (LPARAM)this - 32;
    _InterlockedIncrement((volatile signed __int32 *)this + 24);
    v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v8 = v7;
    if ( v7 )
    {
      if ( a2(v7, a3) )
        return 0;
      DestroyPropertySheetPage(v8);
    }
    CachedDriveInfo = -2147024882;
    CCDBurn::Release((CCDBurn *)((char *)this - 32));
  }
  return (unsigned int)CachedDriveInfo;
}
