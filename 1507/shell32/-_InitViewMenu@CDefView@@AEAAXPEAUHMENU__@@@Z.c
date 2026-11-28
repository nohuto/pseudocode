/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802848A8
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180287188 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180422CB0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800814D0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800847BC (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B2A60 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x180275D3C (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180284140 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802843F8 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802846A0 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180284BA4 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180285A40 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x180285A88 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z @ 0x180288968 (-_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x180289018 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     _SHPrettyMenu @ 0x1804EA4AC (_SHPrettyMenu.c)
 */

void __fastcall CDefView::_InitViewMenu(struct IViewSettings **this, HMENU hMenu)
{
  int v4; // eax
  CDefView *v5; // rcx
  struct IViewSettings *v6; // r14
  BOOL v7; // ebp
  UINT v8; // r14d
  UINT v9; // ebx
  UINT v10; // ebp
  UINT v11; // r14d
  UINT v12; // ebx
  HMENU SubMenu; // rbp
  UINT i; // eax
  UINT v15; // ebx
  int HideFilenamesState; // eax
  int v17; // eax
  UINT v18; // eax
  UINT v19; // ebx
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF

  v4 = CDefView::_ShowingView((CDefView *)this);
  CDefView::_SetMenusForShowingView(v5, hMenu, &dword_18068E0F0, 0x14u, v4);
  CDefView::_InitViewMenuViews((CDefView *)this, hMenu);
  CDefView::_InitArrangeByMenu((IUnknown *)this, hMenu);
  CDefView::_InitSortByMenu((CDefView *)this, hMenu);
  CDefView::_InitGroupByMenu((CDefView *)this, hMenu);
  v6 = this[153];
  v20 = 0LL;
  v7 = 1;
  if ( v6 )
    v7 = (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v6)(
           v6,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v20) >= 0;
  if ( !(unsigned int)CDefView::_IsPositionedView((CDefView *)this)
    || ((_DWORD)this[99] & 0x40000) == 0
    || (v8 = 0, !v7) )
  {
    v8 = 1;
  }
  EnableMenuItem(hMenu, 0x7071u, v8);
  if ( !(unsigned int)CDefView::_IsPositionableView((CDefView *)this)
    || ((_DWORD)this[99] & 0x40000) == 0
    || (v9 = 0, !v7) )
  {
    v9 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v9);
  v10 = 8;
  if ( v8 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 49))
    || (v11 = 8, !IViewSettings_GetFolderFlags(this[162])) )
  {
    v11 = 0;
  }
  if ( v9 && !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 49))
    || !(IViewSettings_GetFolderFlags(this[162]) & 4) )
  {
    v10 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v11);
  CheckMenuItem(hMenu, 0x7074u, v10);
  if ( ((_DWORD)this[99] & 0x40000) == 0 )
  {
    v12 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v12) )
      EnableMenuItem(SubMenu, v12++, 0x401u);
  }
  v15 = 0;
  HideFilenamesState = CDefView::GetHideFilenamesState((__int64)this);
  if ( !HideFilenamesState )
    goto LABEL_29;
  v17 = HideFilenamesState - 1;
  if ( !v17 )
  {
    v15 = 1;
LABEL_29:
    EnableMenuItem(hMenu, 0x7037u, v15);
    goto LABEL_30;
  }
  if ( v17 == 1 )
    DeleteMenu(hMenu, 0x7037u, 0);
LABEL_30:
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 49))
    || (unsigned int)IViewSettings_GetViewMode(this[162]) == 3 && ((_DWORD)this[99] & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v18 = SHMenuIndexFromID(hMenu, 28722LL);
    v19 = v18;
    if ( v18 != -1 )
    {
      DeleteMenu(hMenu, v18 + 1, 0x400u);
      DeleteMenu(hMenu, v19, 0x400u);
    }
  }
  SHPrettyMenu(hMenu);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
}
