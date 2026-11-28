/*
 * XREFs of ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x18034B8AC
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180346128 (-_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18034643C (-_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x180028FF4 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180069E7C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CDefView::_ShouldAddKnownFolder(CDefView *this, const struct _GUID *a2)
{
  const ITEMIDLIST *v2; // rcx
  BOOL v4; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  void *v7; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  int v10; // [rsp+50h] [rbp-10h] BYREF

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 101);
  pidl = 0LL;
  v4 = 1;
  if ( (int)GetNonFilteredRoot(v2, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    ppv = 0LL;
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v8 = 0LL;
      if ( (int)GetScopeFromSearch((struct IShellItem *)ppv, &v8) >= 0 )
      {
        v7 = 0LL;
        if ( SHGetKnownFolderItem(a2, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
        {
          v10 = 0;
          v4 = ((__int64 (__fastcall *)(struct IShellItem *, void *, __int64, int *))v8->lpVtbl->Compare)(
                 v8,
                 v7,
                 0x10000000LL,
                 &v10) == 1;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree((LPITEMIDLIST)pidl);
  }
  return v4;
}
