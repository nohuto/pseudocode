/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x18034A18C
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800AC0B0 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHPrettyMenuForDefcm @ 0x18003ABCC (SHPrettyMenuForDefcm.c)
 *     SHPrepareMenuForDefcm @ 0x18003BB84 (SHPrepareMenuForDefcm.c)
 *     Def_InitEditCommands @ 0x18003CC18 (Def_InitEditCommands.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18003CF60 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041F44 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800B3E80 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1800B5CA8 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     Def_InitFileCommands @ 0x1801A6C04 (Def_InitFileCommands.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x180348AA8 (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z @ 0x18034ABD4 (-_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18034AE48 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x180538DF4 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnInitMenuPopup(CDefView *this, HMENU hMenu, UINT item, unsigned __int16 a4)
{
  HMENU v4; // rbx
  struct IDropTarget *v9; // rbx
  char v10; // al
  IUnknown **v11; // r14
  int v12; // eax
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // r15d
  int v17; // ebx
  UINT MenuItemID; // eax
  int v19; // ebx
  int MenuItemCount; // r15d
  __int64 v21; // rcx
  struct IContextMenu *v23[2]; // [rsp+40h] [rbp-59h] BYREF
  void *v24; // [rsp+50h] [rbp-49h] BYREF
  struct IContextMenu *v25; // [rsp+58h] [rbp-41h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-39h] BYREF

  v4 = (HMENU)*((_QWORD *)this + 94);
  if ( v4 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 6;
    if ( GetMenuItemInfoW(v4, item, 1, &mii) )
    {
      if ( mii.hSubMenu == hMenu )
      {
        switch ( mii.wID )
        {
          case 0x8000u:
            _RemoveContextMenuItems(hMenu);
            DeleteMenu(hMenu, 0x78FEu, 0);
            DeleteMenu(hMenu, 0x78FFu, 0);
            while ( DeleteMenu(hMenu, 0x78FDu, 0) )
              ;
            v11 = (IUnknown **)((char *)this + 656);
            IUnknown_SetSite(*((IUnknown **)this + 82), 0LL);
            SafeRelease<IUpdatableItemSet>((__int64 *)this + 82);
            v12 = *((_DWORD *)this + 186);
            if ( v12 == 2 )
            {
              v13 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v13, hMenu, 28672, 0, 0LL, 0LL);
              v24 = 0LL;
              CDefView::_CreateSelectionContextMenu(this, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v24);
              v14 = *((_QWORD *)this + 78);
              v15 = *((_QWORD *)this + 89);
              v25 = 0LL;
              (*(void (__fastcall **)(__int64, __int64, GUID *, struct IContextMenu **))(*(_QWORD *)v14 + 64LL))(
                v14,
                v15,
                &GUID_000214e4_0000_0000_c000_000000000046,
                &v25);
              v23[0] = (struct IContextMenu *)v24;
              v23[1] = v25;
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v23);
              SafeRelease<IUpdatableItemSet>((__int64 *)&v24);
              SafeRelease<IUpdatableItemSet>((__int64 *)&v25);
            }
            else if ( v12 == 1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 78) + 64LL))(
                *((_QWORD *)this + 78),
                *((_QWORD *)this + 89),
                &GUID_000214e4_0000_0000_c000_000000000046,
                (char *)this + 656);
            }
            v16 = SHPrepareMenuForDefcm(hMenu, 0, 0, 0x7700u, 30976);
            if ( *v11 )
            {
              v17 = 65824;
              if ( GetKeyState(16) >= 0 )
                v17 = 65568;
              IUnknown_SetSite(*v11, (IUnknown *)this);
              ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))(*v11)->lpVtbl[1].QueryInterface)(
                *v11,
                hMenu,
                0LL,
                30464LL,
                30976,
                v17);
            }
            SHPrettyMenuForDefcm(hMenu, 0, 0x7700u, 0x7900u, v16);
            break;
          case 0x8040u:
            IUnknown_SetSite(*((IUnknown **)this + 100), (IUnknown *)this);
            v9 = (struct IDropTarget *)*((_QWORD *)this + 100);
            v10 = CDefView::_AttributesFromSelection(this, 3u);
            Def_InitEditCommands(v10, hMenu, 28672, v9, 0, (struct IUnknown *)this);
            IUnknown_SetSite(*((IUnknown **)this + 100), 0LL);
            CDefView::_SetEditMenus(this, hMenu);
            _SHPrettyMenu(hMenu);
            break;
          case 0x8080u:
            CDefView::_InitViewMenu((struct IViewSettings **)this, hMenu);
            break;
        }
      }
    }
  }
  LODWORD(v24) = 0;
  MenuItemID = GetMenuItemID(hMenu, 0);
  CDefView::_ForwardMenuMessages(
    this,
    MenuItemID,
    0x117u,
    (__int64)hMenu,
    (unsigned __int16)item | ((unsigned __int64)a4 << 16),
    0LL,
    (int *)&v24);
  if ( !(_DWORD)v24 && *((_QWORD *)this + 94) && *((_QWORD *)this + 116) )
  {
    v19 = 0;
    MenuItemCount = GetMenuItemCount(hMenu);
    while ( v19 < MenuItemCount )
    {
      if ( GetMenuItemID(hMenu, v19) - 29184 <= 0xFF )
      {
        v21 = *((_QWORD *)this + 116);
        if ( v21 )
          (*(void (__fastcall **)(__int64, __int64, unsigned __int64, HMENU))(*(_QWORD *)v21 + 24LL))(
            v21,
            7LL,
            ((unsigned __int64)(unsigned __int16)item << 16) | 0x7200,
            hMenu);
        return 0LL;
      }
      ++v19;
    }
  }
  return 0LL;
}
