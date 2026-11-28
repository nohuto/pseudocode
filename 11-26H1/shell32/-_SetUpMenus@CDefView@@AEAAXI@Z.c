/*
 * XREFs of ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180042B04
 * Callers:
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x1800429D0 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x180042AC8 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x1800447A0 (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800CD9D0 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180173BE4 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x18034AB1C (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180042E2C (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x180042F18 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_SetUpMenus(CDefView *this, int a2)
{
  HMENU Menu; // rax
  HMENU v5; // rsi
  __int64 v6; // rcx
  HMENU v7; // rax
  HMENU v8; // rbp
  HMENU v9; // rbx
  HMENU v10; // rax
  HMENU v11; // rbx
  HMENU v12; // rax
  HMENU MenuW; // rax
  HMENU SubMenu; // rbx
  HMENU v15; // rax
  HMENU v16; // rbx
  HMENU v17; // rax
  HMENU v18; // rax
  CDefView *v19; // rcx
  HMENU v20; // rbx
  HMENU v21; // rax
  int MenuItemCount; // eax
  __int64 v23; // rcx
  HMENU v24; // [rsp+30h] [rbp-58h] BYREF
  int v25; // [rsp+38h] [rbp-50h]
  int v26; // [rsp+3Ch] [rbp-4Ch]
  __int64 v27; // [rsp+40h] [rbp-48h]
  __int64 v28; // [rsp+48h] [rbp-40h]
  __int128 v29; // [rsp+50h] [rbp-38h] BYREF
  __int64 v30; // [rsp+60h] [rbp-28h]

  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
    return;
  if ( !*((_QWORD *)this + 80) )
    return;
  CDefView::_OnDeactivate(this);
  Menu = CreateMenu();
  v5 = Menu;
  if ( !Menu )
    return;
  v6 = *((_QWORD *)this + 80);
  *((_QWORD *)this + 94) = Menu;
  v29 = 0LL;
  v30 = 0LL;
  (*(void (__fastcall **)(__int64, HMENU, __int128 *))(*(_QWORD *)v6 + 40LL))(v6, Menu, &v29);
  if ( a2 == 2 )
  {
    MenuW = LoadMenuW(g_hinst, (LPCWSTR)0xD8);
    v8 = MenuW;
    if ( MenuW )
    {
      SubMenu = GetSubMenu(MenuW, 0);
      v15 = (HMENU)SHGetMenuFromID(v5, 0x8000LL);
      Shell_MergeMenus(v15, SubMenu, 0, 0, 0xFFFFFFFF, 7u);
      v16 = GetSubMenu(v8, 1);
      v17 = (HMENU)SHGetMenuFromID(v5, 32832LL);
      Shell_MergeMenus(v17, v16, 0xFFFFFFFF, 0, 0xFFFFFFFF, 7u);
      goto LABEL_9;
    }
  }
  else
  {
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
LABEL_9:
      v18 = GetSubMenu(v8, 2);
      CDefView::_MergeViewMenu(v19, v5, v18);
      v20 = GetSubMenu(v8, 3);
      v21 = (HMENU)SHGetMenuFromID(v5, 33024LL);
      Shell_MergeMenus(v21, v20, 0, 0, 0xFFFFFFFF, 3u);
      DestroyMenu(v8);
    }
  }
  MenuItemCount = GetMenuItemCount(v5);
  v23 = *((_QWORD *)this + 116);
  v25 = MenuItemCount - 1;
  v24 = v5;
  v26 = 29184;
  v27 = 29439LL;
  v28 = 0LL;
  if ( v23 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HMENU *))(*(_QWORD *)v23 + 24LL))(v23, 1LL, 0LL, &v24);
  (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD))(**((_QWORD **)this + 80) + 48LL))(
    *((_QWORD *)this + 80),
    v5,
    0LL,
    *((_QWORD *)this + 90));
}
