/*
 * XREFs of ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 * Callees:
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ
 *     ?_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z
 *     ?_ShowingView@CDefView@@AEAAHXZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 */

void __fastcall CDefView::_SetEditMenus(struct IViewSettings **this, HMENU a2)
{
  BOOL v4; // eax
  CDefView *v5; // rcx

  v4 = CDefView::_ShowingView((CDefView *)this);
  CDefView::_SetMenusForShowingView(v5, a2, &dword_180666E50, 3u, v4);
  if ( (IViewSettings_GetFolderFlags(this[173]) & 0x40) != 0 )
  {
    EnableMenuItem(a2, 0x7023u, 1u);
    EnableMenuItem(a2, 0x7024u, 1u);
  }
  if ( (unsigned int)CDefView::_IsItemCountPending((CDefView *)this) )
  {
    EnableMenuItem(a2, 0x7023u, 1u);
    EnableMenuItem(a2, 0x7024u, 1u);
  }
}
