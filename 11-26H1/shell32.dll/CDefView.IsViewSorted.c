/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 */

_BOOL8 __fastcall CDefView::IsViewSorted(struct IViewSettings **this)
{
  return (unsigned int)CDefView::_IsAutoArrange((CDefView *)(this - 52))
      || CDefView::IsGroupView((CDefView *)this)
      || (unsigned int)IViewSettings_GetViewMode(this[121]) == 4;
}
