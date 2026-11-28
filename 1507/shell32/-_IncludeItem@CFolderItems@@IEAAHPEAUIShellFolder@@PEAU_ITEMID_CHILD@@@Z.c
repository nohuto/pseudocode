/*
 * XREFs of ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x1805311CC
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180530DA0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderItems::_IncludeItem(LPCWSTR *this, struct IShellFolder *a2, struct _ITEMID_CHILD *a3)
{
  unsigned int v5; // esi
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  const struct _ITEMID_CHILD *v9; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszFile[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = a3;
  v5 = 1;
  if ( this[15] )
  {
    lpVtbl = a2->lpVtbl;
    pszFile[0] = 0;
    if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))lpVtbl->GetUIObjectOf)(
           a2,
           0LL,
           1LL,
           &v9,
           &GUID_000214f9_0000_0000_c000_000000000046,
           0LL,
           &v8) < 0 )
    {
      DisplayNameOfW((CControlPanelCategoryFolder *)a2, v9, 0x8001u, pszFile, 0x104u);
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, pv) >= 0 )
      {
        SHGetNameAndFlagsW((LPCITEMIDLIST)pv[0], 0x8001u, pszFile, 0x104u, 0LL);
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( pszFile[0] )
      return PathMatchSpecW(pszFile, this[15]);
  }
  return v5;
}
