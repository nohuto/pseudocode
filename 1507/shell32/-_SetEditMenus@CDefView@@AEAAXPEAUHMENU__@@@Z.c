/*
 * XREFs of ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802888BC
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180287188 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180081F00 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z @ 0x180288968 (-_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x180289018 (-_ShowingView@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_SetEditMenus(struct IViewSettings **this, HMENU a2)
{
  int v4; // eax
  CDefView *v5; // rcx

  v4 = CDefView::_ShowingView((CDefView *)this);
  CDefView::_SetMenusForShowingView(v5, a2, &dword_18068E140, 3u, v4);
  if ( IViewSettings_GetFolderFlags(this[162]) & 0x40 )
  {
    EnableMenuItem(a2, 0x7021u, 1u);
    EnableMenuItem(a2, 0x7022u, 1u);
  }
  if ( (unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
  {
    EnableMenuItem(a2, 0x7021u, 1u);
    EnableMenuItem(a2, 0x7022u, 1u);
  }
}
