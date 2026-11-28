/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z @ 0x180082350
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x180067560 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x18013680C (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800821D0 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800826E8 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18008365C (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x180084574 (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180084844 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180085C3C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 */

__int64 __fastcall CDefView::UIActivate(HWND *this, unsigned int a2)
{
  if ( a2 )
  {
    if ( (CDefView::_GetViewFlags(this) & 0x200) == 0 )
      SetWindowPos(this[78], 0LL, 0, 0, 0, 0, 0x43u);
    if ( ((_DWORD)this[99] & 0x10000000) != 0 )
    {
      if ( a2 == 2 && (unsigned int)IUnknown_HasFocusIO(this[151]) )
        CDefView::_SetFocus((CDefView *)this);
    }
    else if ( a2 == 2 )
    {
      CDefView::_SetFocus((CDefView *)this);
      if ( !this[82] )
        *((_DWORD *)this + 162) = 0;
    }
    CDefView::_OnActivate((CDefView *)this, a2);
    if ( (*((_BYTE *)this + 795) & 1) != 0 )
    {
      CDefView::_LoadPersistedHistory((IUnknown *)this);
      *((_DWORD *)this + 198) &= ~0x1000000u;
    }
    CDefView::_ShowHideListView((CDefView *)this);
  }
  else
  {
    CDefView::_OnDeactivate((CDefView *)this);
  }
  return 0LL;
}
