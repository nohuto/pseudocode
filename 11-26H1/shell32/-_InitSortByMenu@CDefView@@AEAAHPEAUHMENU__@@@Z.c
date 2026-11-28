/*
 * XREFs of ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180041794
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041F44 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18003CF60 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?CanSortView@CDefView@@UEAAHXZ @ 0x18003EE20 (-CanSortView@CDefView@@UEAAHXZ.c)
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18003EE90 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?IsViewSorted@CDefView@@UEAAHXZ @ 0x18003FFA0 (-IsViewSorted@CDefView@@UEAAHXZ.c)
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x180041A1C (-_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z.c)
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x180041AE8 (-_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z.c)
 *     ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180041E8C (-_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_InitSortByMenu(CDefView *this, HMENU hMenu)
{
  CDefView *v2; // rdi
  CDefView *v5; // rcx
  unsigned int v6; // r8d
  HMENU hSubMenu; // rbx
  int v8; // r8d
  CDefView *v9; // rcx
  SORTDIRECTION direction; // r15d
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-49h] BYREF
  int v13; // [rsp+80h] [rbp+7h] BYREF
  struct SORTCOLUMN v14; // [rsp+88h] [rbp+Fh] BYREF

  v2 = (CDefView *)((char *)this + 416);
  if ( CDefView::CanSortView((CDefView *)((char *)this + 416)) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7001u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      CDefView::_DeleteMenuItems(v5, mii.hSubMenu, v6, 0x7B02u);
      CDefView::_AddColumnsToMenu(this, hSubMenu, v8, 0x7B04u);
      if ( CDefView::IsViewSorted((struct IViewSettings **)v2) )
      {
        v13 = 0;
        memset(&v14, 0, sizeof(v14));
        direction = 1;
        if ( (int)CDefView::GetFirstSortColumn(v2, &v14) >= 0 )
        {
          direction = v14.direction;
          if ( (*(int (__fastcall **)(_QWORD, __int64, struct SORTCOLUMN *, int *))(**((_QWORD **)this + 173) + 216LL))(
                 *((_QWORD *)this + 173),
                 1LL,
                 &v14,
                 &v13) >= 0
            && v13 != -31493 )
          {
            CheckMenuRadioItem(hSubMenu, 0x7B04u, 0x7BFFu, v13 + 31492, 8u);
          }
        }
        EnableMenuItem(hSubMenu, 0x7B00u, 0);
        EnableMenuItem(hSubMenu, 0x7B01u, 0);
        CheckMenuRadioItem(hSubMenu, 0x7B00u, 0x7B01u, (direction != 1) + 31488, 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7B00u, 1u);
        EnableMenuItem(hSubMenu, 0x7B01u, 1u);
        CDefView::_UnCheckMenuItems(v9, hSubMenu);
      }
      if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
      {
        DeleteMenu(hSubMenu, 0x7B02u, 0);
        DeleteMenu(hSubMenu, 0x7B00u, 0);
        DeleteMenu(hSubMenu, 0x7B01u, 0);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else
  {
    EnableMenuItem(hMenu, 0x7001u, 1u);
  }
  return 1LL;
}
