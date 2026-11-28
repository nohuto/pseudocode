/*
 * XREFs of ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180082404
 * Callers:
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800826E8 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x180084D78 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x180085648 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18012FCBC (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180130050 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800821D0 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x180082A00 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     Shell_MergeMenus @ 0x1800ACD80 (Shell_MergeMenus.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_SetUpMenus(CDefView *this, int a2)
{
  HMENU Menu; // rax
  HMENU v5; // rbp
  __int64 v6; // rdi
  HMENU v7; // rax
  HMENU v8; // rdi
  HMENU v9; // rbx
  HMENU v10; // rax
  HMENU v11; // rbx
  HMENU v12; // rax
  HMENU v13; // rax
  CDefView *v14; // rcx
  HMENU v15; // rbx
  HMENU v16; // rax
  int MenuItemCount; // eax
  IUnknown **v18; // rbx
  struct IUnknownVtbl *lpVtbl; // rdi
  HMENU MenuW; // rax
  HMENU SubMenu; // rbx
  HMENU v22; // rax
  HMENU v23; // rbx
  HMENU v24; // rax
  struct _GUID v25; // [rsp+30h] [rbp-58h] BYREF
  int v26; // [rsp+40h] [rbp-48h]
  __int64 v27; // [rsp+48h] [rbp-40h]
  __int128 v28; // [rsp+50h] [rbp-38h] BYREF
  int v29; // [rsp+60h] [rbp-28h]
  int v30; // [rsp+64h] [rbp-24h]

  if ( (*((_DWORD *)this + 198) & 0x10000000) != 0 )
    return;
  if ( !*((_QWORD *)this + 68) )
    return;
  CDefView::_OnDeactivate(this);
  Menu = CreateMenu();
  v5 = Menu;
  if ( !Menu )
    return;
  v6 = *((_QWORD *)this + 68);
  v29 = 0;
  v30 = 0;
  v28 = 0LL;
  *((_QWORD *)this + 82) = Menu;
  (*(void (__fastcall **)(__int64, HMENU, __int128 *))(*(_QWORD *)v6 + 40LL))(v6, Menu, &v28);
  if ( a2 == 2 )
  {
    MenuW = LoadMenuW(g_hinst, (LPCWSTR)0xD8);
    v8 = MenuW;
    if ( !MenuW )
      goto LABEL_9;
    SubMenu = GetSubMenu(MenuW, 0);
    v22 = (HMENU)SHGetMenuFromID(v5, 0x8000LL);
    Shell_MergeMenus(v22, SubMenu, 0, 0, 0xFFFFFFFF, 7u);
    v23 = GetSubMenu(v8, 1);
    v24 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v24, v23, 0xFFFFFFFF, 0, 0xFFFFFFFF, 7u);
    goto LABEL_8;
  }
  v7 = LoadMenuW(g_hinst, (LPCWSTR)0xD9);
  v8 = v7;
  if ( v7 )
  {
    v9 = GetSubMenu(v7, 0);
    v10 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v10, v9, 0, 0, 0xFFFFFFFF, 3u);
    v11 = GetSubMenu(v8, 1);
    v12 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v12, v11, 0xFFFFFFFF, 0, 0xFFFFFFFF, 2u);
LABEL_8:
    v13 = GetSubMenu(v8, 2);
    CDefView::_MergeViewMenu(v14, v5, v13);
    v15 = GetSubMenu(v8, 3);
    v16 = (HMENU)SHGetMenuFromID(v5, 33024LL);
    Shell_MergeMenus(v16, v15, 0, 0, 0xFFFFFFFF, 3u);
    DestroyMenu(v8);
  }
LABEL_9:
  MenuItemCount = GetMenuItemCount(v5);
  v18 = (IUnknown **)*((_QWORD *)this + 104);
  *(_DWORD *)v25.Data4 = MenuItemCount - 1;
  *(_QWORD *)&v25.Data1 = v5;
  *(_DWORD *)&v25.Data4[4] = 29184;
  v26 = 29439;
  v27 = 0LL;
  if ( v18 )
  {
    lpVtbl = (*v18)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v18, 1u, 0LL, &v25);
    else
      ((void (__fastcall *)(IUnknown **, __int64, _QWORD, struct _GUID *))lpVtbl)(v18, 1LL, 0LL, &v25);
  }
  (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD))(**((_QWORD **)this + 68) + 48LL))(
    *((_QWORD *)this + 68),
    v5,
    0LL,
    *((_QWORD *)this + 78));
}
