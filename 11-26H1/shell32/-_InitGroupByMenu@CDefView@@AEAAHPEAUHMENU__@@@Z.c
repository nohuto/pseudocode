/*
 * XREFs of ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180043E38
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041F44 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18003CF60 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18003F160 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18003F390 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18003F5E0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x180041A1C (-_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z.c)
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x180041AE8 (-_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z.c)
 *     ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041E8C (-_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x18012CB64 (-IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z.c)
 *     ?_HasMenuId@@YAHPEAUHMENU__@@I@Z @ 0x1801E0CF4 (-_HasMenuId@@YAHPEAUHMENU__@@I@Z.c)
 *     ?_AddMenuSeparator@@YAXPEAUHMENU__@@HI@Z @ 0x1801F245C (-_AddMenuSeparator@@YAXPEAUHMENU__@@HI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_InitGroupByMenu(CDefView *this, HMENU hMenu)
{
  CDefView *v2; // rsi
  unsigned int v5; // edx
  HMENU hSubMenu; // rbx
  CDefView *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  CDefView *v11; // rcx
  int v12; // edx
  unsigned int v13; // r8d
  __int64 v14; // rcx
  int IsGroupAscending; // eax
  __int64 v16; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-39h] BYREF
  int v18; // [rsp+80h] [rbp+17h] BYREF
  int v19; // [rsp+84h] [rbp+1Bh] BYREF
  __int128 v20; // [rsp+88h] [rbp+1Fh] BYREF
  int v21; // [rsp+98h] [rbp+2Fh]

  v2 = (CDefView *)((char *)this + 416);
  if ( (unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 416)) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7004u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      if ( (unsigned int)_HasMenuId(mii.hSubMenu, v5) )
      {
        CDefView::_DeleteMenuItems(v8, hSubMenu, v9, 30210);
      }
      else
      {
        CDefView::_DeleteMenuItems(v8, hSubMenu, v9, 30208);
        _AddMenuSeparator(hSubMenu, v12, v13);
      }
      CDefView::_AddColumnsToMenu(this, hSubMenu, v10, 30211);
      if ( !(unsigned int)CDefView::IsGroupView(v2) )
        DeleteMenu(hSubMenu, 0x7602u, 0);
      if ( (unsigned int)CDefView::IsGroupView(v2) )
      {
        v14 = *((_QWORD *)this + 173);
        v21 = 0;
        v19 = 0;
        v20 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v14 + 24LL))(v14, &v20, &v19) >= 0 )
        {
          v16 = *((_QWORD *)this + 173);
          v18 = 0;
          if ( (*(int (__fastcall **)(__int64, __int64, __int128 *, int *))(*(_QWORD *)v16 + 216LL))(
                 v16,
                 1LL,
                 &v20,
                 &v18) >= 0
            && v18 != -30212 )
          {
            CheckMenuRadioItem(hSubMenu, 0x7603u, 0x76FFu, v18 + 30211, 8u);
          }
        }
        EnableMenuItem(hSubMenu, 0x7600u, 0);
        EnableMenuItem(hSubMenu, 0x7601u, 0);
        IsGroupAscending = IViewSettings_IsGroupAscending(*((struct IViewSettings **)this + 173));
        CheckMenuRadioItem(hSubMenu, 0x7600u, 0x7601u, 30209 - (IsGroupAscending != 0), 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7600u, 1u);
        EnableMenuItem(hSubMenu, 0x7601u, 1u);
        CDefView::_UnCheckMenuItems(v11, hSubMenu);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 || IsInLibrary(*((struct IShellItem **)this + 102)) )
  {
    DeleteMenu(hMenu, 0x7004u, 0);
  }
  else
  {
    EnableMenuItem(hMenu, 0x7004u, 1u);
  }
  return 1LL;
}
