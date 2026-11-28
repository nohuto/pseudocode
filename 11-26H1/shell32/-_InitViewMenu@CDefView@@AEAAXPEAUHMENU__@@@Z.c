/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041F44
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D0FCC (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x18034A18C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18003CF60 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x18003DB58 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18003F5E0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18003FC34 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18003FDA4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18003FFEC (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180041794 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180042310 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1800425D0 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1800427C0 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800434A8 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180043E38 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180231AD4 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x18034568C (-ToggleHideFilenames@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_InitViewMenu(struct IViewSettings **this, HMENU hMenu)
{
  UINT v4; // ebp
  __int64 i; // rsi
  BOOL v6; // esi
  struct IViewSettings *v7; // rcx
  UINT v8; // ebp
  UINT v9; // esi
  UINT v10; // r14d
  UINT v11; // ebp
  UINT v12; // esi
  HMENU SubMenu; // rbp
  UINT j; // eax
  UINT v15; // eax
  UINT v16; // ebx
  __int64 v17; // [rsp+20h] [rbp-28h] BYREF

  v4 = !CDefView::_ShowingView((CDefView *)this);
  for ( i = 0LL; i != 20; ++i )
    EnableMenuItem(hMenu, *(_DWORD *)&aP_0[4 * i], v4);
  CDefView::_InitViewMenuViews((CDefView *)this, hMenu);
  CDefView::_InitArrangeByMenu((IUnknown *)this, hMenu);
  CDefView::_InitSortByMenu((CDefView *)this, hMenu);
  CDefView::_InitGroupByMenu((CDefView *)this, hMenu);
  v6 = 1;
  v17 = 0LL;
  v7 = this[164];
  if ( v7 )
    v6 = (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v7)(
           v7,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v17) >= 0;
  v8 = !(unsigned int)CDefView::_IsPositionedView((CDefView *)this) || ((_DWORD)this[111] & 0x40000) == 0 || !v6;
  EnableMenuItem(hMenu, 0x7071u, v8);
  v9 = !(unsigned int)CDefView::_IsPositionableView((CDefView *)this) || ((_DWORD)this[111] & 0x40000) == 0 || !v6;
  EnableMenuItem(hMenu, 0x7074u, v9);
  v10 = 8;
  if ( (!v8 || (unsigned int)CDefView::IsGroupView((CDefView *)(this + 52)))
    && (unsigned int)CDefView::_IsAutoArrange((CDefView *)this) )
  {
    v11 = 8;
  }
  else
  {
    v11 = 0;
  }
  if ( v9 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52))
    || (IViewSettings_GetFolderFlags(this[173]) & 4) == 0 )
  {
    v10 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v11);
  CheckMenuItem(hMenu, 0x7074u, v10);
  if ( ((_DWORD)this[111] & 0x40000) == 0 )
  {
    v12 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( j = GetMenuItemID(SubMenu, 0); j != 29698 && j != -1; j = GetMenuItemID(SubMenu, v12) )
      EnableMenuItem(SubMenu, v12++, 0x401u);
  }
  if ( (IViewSettings_GetFolderFlags(this[173]) & 0x20000) != 0 )
    CDefView::ToggleHideFilenames((CDefView *)this);
  DeleteMenu(hMenu, 0x7037u, 0);
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52))
    || (unsigned int)IViewSettings_GetViewMode(this[173]) == 3 && ((_DWORD)this[111] & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v15 = SHMenuIndexFromID(hMenu, 28722LL);
    v16 = v15;
    if ( v15 != -1 )
    {
      DeleteMenu(hMenu, v15 + 1, 0x400u);
      DeleteMenu(hMenu, v16, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
}
