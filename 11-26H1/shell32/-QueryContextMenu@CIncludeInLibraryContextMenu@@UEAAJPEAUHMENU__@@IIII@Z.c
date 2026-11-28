/*
 * XREFs of ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18051C810
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x180038CE4 (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1801B88E4 (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??0CIncludeInLibraryContextMenuHelper@@QEAA@IPEAUHMENU__@@@Z @ 0x18051BB08 (--0CIncludeInLibraryContextMenuHelper@@QEAA@IPEAUHMENU__@@@Z.c)
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x18051CAE0 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::QueryContextMenu(
        CIncludeInLibraryContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  HRESULT UsersLibraryFolderSet; // ebx
  HMENU v10; // rbp
  HMENU hSubMenu; // rdi
  int v12; // r14d
  CIncludeInLibraryContextMenuHelper *v13; // rax
  CIncludeInLibraryContextMenuHelper *v14; // rax
  CIncludeInLibraryContextMenuHelper *v15; // rdi
  void *ppv; // [rsp+30h] [rbp-A8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-98h] BYREF

  *((_DWORD *)this + 5) = a4;
  UsersLibraryFolderSet = -2147467259;
  v10 = SHLoadPopupMenu(g_hinst, 0x106u);
  if ( v10 )
  {
    if ( Shell_MergeMenus(a2, v10, a3, a4, uIDAdjustMax, 6u) > a4 )
    {
      memset_0(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 4;
      GetMenuItemInfoW(a2, a3, 1024, &mii);
      hSubMenu = mii.hSubMenu;
      *((_QWORD *)this + 3) = mii.hSubMenu;
      if ( hSubMenu )
      {
        v12 = *((_DWORD *)this + 5);
        ppv = 0LL;
        UsersLibraryFolderSet = -2147024882;
        v13 = (CIncludeInLibraryContextMenuHelper *)operator new(0x118uLL);
        if ( v13 )
        {
          v14 = CIncludeInLibraryContextMenuHelper::CIncludeInLibraryContextMenuHelper(v13, v12, hSubMenu);
          v15 = v14;
          if ( v14 )
          {
            UsersLibraryFolderSet = QISearch(
                                      v14,
                                      &`CIncludeInLibraryContextMenuHelper::QueryInterface'::`2'::qit,
                                      &GUID_c8730a0e_4d28_4813_b152_7f2d156ea908,
                                      &ppv);
            CIncludeInLibraryContextMenuHelper::Release(v15);
            if ( UsersLibraryFolderSet >= 0 )
            {
              UsersLibraryFolderSet = _CreateUsersLibraryFolderSet(
                                        (struct IUpdatableItemSetCallback *)ppv,
                                        (struct IUpdatableItemSet **)this + 5);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
        }
      }
    }
    DestroyMenu(v10);
  }
  return ((UsersLibraryFolderSet >> 31) & 0xFFFFFFE0) + 32;
}
