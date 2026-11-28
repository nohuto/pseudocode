/*
 * XREFs of ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18012C310
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180063380 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolderViewCB::OnFSNotify(CFSFolder **this, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  __int64 v7; // [rsp+20h] [rbp-448h] BYREF
  WCHAR pszFirst[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( a4 == 64
    && (int)CFSFolder::_GetPath(this[10], pszFirst) >= 0
    && SHGetPathFromIDListEx(*a3, pszPath, 0x104u, 2)
    && StrStrIW(pszFirst, pszPath) == pszFirst
    && (int)IUnknown_QueryServiceForWebBrowserApp(this[5], &GUID_0002df05_0000_0000_c000_000000000046, &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 256LL))(v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
