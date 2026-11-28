/*
 * XREFs of ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18032B600
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x18032C678 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1801C0880 (-_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CBrowseForFolder::_DoesFilterAllow(CBrowseForFolder *this, LPCITEMIDLIST pidl, int a3)
{
  HRESULT ShouldShow; // ebx
  DWORD v6; // ebx
  unsigned int DriveNumberW; // eax
  void *ppv; // [rsp+30h] [rbp-238h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  ppv = 0LL;
  ppidlLast = 0LL;
  ShouldShow = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( ShouldShow >= 0 )
  {
    ShouldShow = DisplayNameOfW((__int64)ppv, ppidlLast, 0x8000u, pszPath, 0x104u);
    if ( ShouldShow >= 0 )
    {
      v6 = SHRestricted(REST_NOVIEWONDRIVE);
      if ( v6
        && (DriveNumberW = PathGetDriveNumberW(pszPath), DriveNumberW != -1)
        && _bittest((const int *)&v6, DriveNumberW) )
      {
        ShouldShow = -2147467259;
      }
      else
      {
        ShouldShow = CBrowseForFolder::_ShouldShow(
                       this,
                       (struct IShellFolder *)ppv,
                       0LL,
                       (const struct _ITEMID_CHILD *)ppidlLast,
                       a3);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return ShouldShow == 0;
}
