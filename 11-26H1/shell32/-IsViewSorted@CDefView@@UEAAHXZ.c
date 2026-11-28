/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ @ 0x18003FFA0
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180041794 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18003F5E0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18003FDA4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18003FFEC (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::IsViewSorted(struct IViewSettings **this)
{
  return (unsigned int)CDefView::_IsAutoArrange((CDefView *)(this - 52))
      || (unsigned int)CDefView::IsGroupView((CDefView *)this)
      || (unsigned int)IViewSettings_GetViewMode(this[121]) == 4;
}
