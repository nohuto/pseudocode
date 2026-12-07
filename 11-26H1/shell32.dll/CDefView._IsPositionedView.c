/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ
 * Callers:
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?_IsPositionableView@CDefView@@AEAAHXZ
 *     ?IsGroupView@CDefView@@UEAAHXZ
 */

_BOOL8 __fastcall CDefView::_IsPositionedView(struct IViewSettings **this)
{
  return !CDefView::IsGroupView((CDefView *)(this + 52)) && (unsigned int)CDefView::_IsPositionableView(this);
}
