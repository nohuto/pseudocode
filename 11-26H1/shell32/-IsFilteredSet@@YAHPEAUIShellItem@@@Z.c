/*
 * XREFs of ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x18015B984
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x18015B4CC (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x180368624 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     GetRootLibraryFromItem @ 0x18015BAE0 (GetRootLibraryFromItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsFilteredSet(struct IShellItem *a1)
{
  BOOL v1; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( (int)GetRootLibraryFromItem(a1, &v6) >= 0 )
  {
    lpVtbl = a1->lpVtbl;
    v5 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
           a1,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v5) >= 0 )
    {
      v7 = 0LL;
      if ( (int)IUnknown_GetClassID(v5, &v7) >= 0 )
        v1 = !_(&v7, &CLSID_LibraryFolder);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v1;
}
