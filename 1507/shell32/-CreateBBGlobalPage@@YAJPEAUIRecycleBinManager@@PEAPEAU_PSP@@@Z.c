/*
 * XREFs of ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x18043DF18
 * Callers:
 *     ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802B6FD0 (-AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??0CLocalRecycleBinPropDlg@@QEAA@PEAUIRecycleBinManager@@@Z @ 0x18043DC00 (--0CLocalRecycleBinPropDlg@@QEAA@PEAUIRecycleBinManager@@@Z.c)
 *     ?Release@CBaseDlg@@QEAAKXZ @ 0x180484230 (-Release@CBaseDlg@@QEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x18055A038 (CreatePropertySheetPageW.c)
 */

__int64 __fastcall CreateBBGlobalPage(struct IRecycleBinManager *a1, struct _PSP **a2)
{
  unsigned int v2; // ebx
  CLocalRecycleBinPropDlg *v5; // rax
  volatile signed __int32 *v6; // rdi
  struct _PSP *v7; // rax
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v5 = (CLocalRecycleBinPropDlg *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v5 )
    v6 = (volatile signed __int32 *)CLocalRecycleBinPropDlg::CLocalRecycleBinPropDlg(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBaseDlg::BaseDlgWndProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CBaseDlg::BaseDlgPropSheetCallback;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1045;
    constPropSheetPagePointer.lParam = (LPARAM)v6;
    v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    *a2 = v7;
    if ( v7 )
      _InterlockedIncrement(v6 + 11);
    else
      v2 = -2147024882;
    CBaseDlg::Release((CBaseDlg *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
