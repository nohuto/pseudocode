/*
 * XREFs of ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x1804C1F1C
 * Callers:
 *     ?AddRecycleBinPropPages@@YAJP6AHPEAU_PSP@@_J@Z1PEAUIRecycleBinManager@@@Z @ 0x1804C1E90 (-AddRecycleBinPropPages@@YAJP6AHPEAU_PSP@@_J@Z1PEAUIRecycleBinManager@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     CreatePropertySheetPageW @ 0x1801E4ACC (CreatePropertySheetPageW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Release@CBaseDlg@@QEAAKXZ @ 0x1804D15A8 (-Release@CBaseDlg@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateBBGlobalPage(struct IRecycleBinManager *a1, struct _PSP **a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  struct _PSP *v6; // rax
  unsigned int v7; // edi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-88h] BYREF

  *a2 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x40uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 4) = 2LL;
    *((_DWORD *)v4 + 10) = 0;
    *((_DWORD *)v4 + 11) = 1;
    *(_QWORD *)v4 = &CLocalRecycleBinPropDlg::`vftable';
    *((_QWORD *)v4 + 6) = a1;
    *((_QWORD *)v4 + 7) = 0LL;
    (*(void (__fastcall **)(struct IRecycleBinManager *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1045;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBaseDlg::BaseDlgWndProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CBaseDlg::BaseDlgPropSheetCallback;
    constPropSheetPagePointer.lParam = (LPARAM)v5;
    v6 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    *a2 = v6;
    if ( v6 )
    {
      _InterlockedIncrement(v5 + 11);
      v7 = 0;
    }
    else
    {
      v7 = -2147024882;
    }
    CBaseDlg::Release((CBaseDlg *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
