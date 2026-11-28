/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180287188
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802875EC (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     SHPrettyMenuForDefcm @ 0x1800B12C4 (SHPrettyMenuForDefcm.c)
 *     SHPrepareMenuForDefcm @ 0x1800BCB0C (SHPrepareMenuForDefcm.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     Def_InitEditCommands @ 0x18021AD64 (Def_InitEditCommands.c)
 *     Def_InitFileCommands @ 0x18021AEA8 (Def_InitFileCommands.c)
 *     ?HasClientItems@@YAHPEAUHMENU__@@@Z @ 0x180277284 (-HasClientItems@@YAHPEAUHMENU__@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x18027F78C (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x18028234C (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802848A8 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z @ 0x180287F18 (-_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802888BC (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180422C00 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _SHPrettyMenu @ 0x1804EA4AC (_SHPrettyMenu.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x1804ECFEC (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     SHUnprepareMenuForDefcm @ 0x1804ED4F0 (SHUnprepareMenuForDefcm.c)
 */

__int64 __fastcall CDefView::_OnInitMenuPopup(CDefView *this, struct _GUID *hMenu, UINT item, int a4)
{
  HMENU v4; // rbx
  unsigned __int16 v5; // si
  char v9; // al
  IUnknown **v10; // r12
  int v11; // eax
  char v12; // al
  __int64 v13; // rdi
  int v14; // eax
  bool v15; // zf
  int v16; // esi
  UINT MenuItemID; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rsi
  int v21; // [rsp+40h] [rbp-69h] BYREF
  void *v22; // [rsp+48h] [rbp-61h] BYREF
  __int64 v23[2]; // [rsp+50h] [rbp-59h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-49h] BYREF
  struct IContextMenu *v25[2]; // [rsp+B0h] [rbp+7h] BYREF

  v4 = (HMENU)*((_QWORD *)this + 82);
  v21 = a4;
  v5 = a4;
  if ( v4 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 6;
    if ( GetMenuItemInfoW(v4, item, 1, &mii) )
    {
      if ( (struct _GUID *)mii.hSubMenu == hMenu )
      {
        switch ( mii.wID )
        {
          case 0x8000u:
            _RemoveContextMenuItems((HMENU)hMenu);
            SHUnprepareMenuForDefcm((HMENU)hMenu);
            v10 = (IUnknown **)((char *)this + 560);
            IUnknown_SetSite(*((IUnknown **)this + 70), 0LL);
            SafeRelease<IShellFolder3>((__int64 *)this + 70);
            v11 = *((_DWORD *)this + 162);
            if ( v11 == 2 )
            {
              v12 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v12, (HMENU)hMenu, 28672, 0, 0LL, 0LL);
              v22 = 0LL;
              CDefView::_CreateSelectionContextMenu(this, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v22);
              v13 = *((_QWORD *)this + 66);
              v23[0] = 0LL;
              (*(void (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v13 + 64LL))(
                v13,
                *((_QWORD *)this + 77),
                &GUID_000214e4_0000_0000_c000_000000000046,
                v23);
              v25[0] = (struct IContextMenu *)v22;
              v25[1] = (struct IContextMenu *)v23[0];
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v25);
              SafeRelease<IShellFolder3>((__int64 *)&v22);
              SafeRelease<IShellFolder3>(v23);
            }
            else if ( v11 == 1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 66) + 64LL))(
                *((_QWORD *)this + 66),
                *((_QWORD *)this + 77),
                &GUID_000214e4_0000_0000_c000_000000000046,
                (char *)this + 560);
            }
            v14 = SHPrepareMenuForDefcm((HMENU)hMenu, 0, 0, 0x7700u, 30976);
            v15 = *v10 == 0LL;
            LODWORD(v22) = v14;
            if ( !v15 )
            {
              v16 = 65568;
              if ( GetKeyState(16) < 0 )
                v16 = 65824;
              IUnknown_SetSite(*v10, (IUnknown *)this);
              ((void (__fastcall *)(IUnknown *, struct _GUID *, _QWORD, __int64, int, int))(*v10)->lpVtbl[1].QueryInterface)(
                *v10,
                hMenu,
                0LL,
                30464LL,
                30976,
                v16);
              v14 = (int)v22;
              v5 = v21;
            }
            SHPrettyMenuForDefcm((HMENU)hMenu, 0, 0x7700u, 30976, v14);
            break;
          case 0x8040u:
            IUnknown_SetSite(*((IUnknown **)this + 88), (IUnknown *)this);
            v9 = CDefView::_AttributesFromSelection(this, 3u);
            Def_InitEditCommands(v9, (HMENU)hMenu, 28672, *((_QWORD *)this + 88), 0, (__int64)this);
            IUnknown_SetSite(*((IUnknown **)this + 88), 0LL);
            CDefView::_SetEditMenus(this, (HMENU)hMenu);
            SHPrettyMenu((HMENU)hMenu);
            break;
          case 0x8080u:
            CDefView::_InitViewMenu((struct IViewSettings **)this, (HMENU)hMenu);
            break;
        }
      }
    }
  }
  MenuItemID = GetMenuItemID((HMENU)hMenu, 0);
  CDefView::_ForwardMenuMessages(
    this,
    MenuItemID,
    0x117u,
    (__int64)hMenu,
    (unsigned __int16)item | (unsigned __int64)(v5 << 16),
    0LL,
    &v21);
  if ( !v21 )
  {
    if ( *((_QWORD *)this + 82) )
    {
      if ( *((_QWORD *)this + 104) )
      {
        if ( (unsigned int)HasClientItems((HMENU)hMenu) )
        {
          v18 = *((_QWORD *)this + 104);
          if ( v18 )
          {
            v19 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v18 + 24LL);
            if ( v19 == CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(
                *((IUnknown ***)this + 104),
                7u,
                (_QWORD *)(((unsigned __int16)item << 16) | 0x7200LL),
                hMenu);
            else
              v19(*((IUnknown ***)this + 104), 7u, (_QWORD *)(((unsigned __int16)item << 16) | 0x7200LL), hMenu);
          }
        }
      }
    }
  }
  return 0LL;
}
