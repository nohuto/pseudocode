/*
 * XREFs of ?_CanPositionByAnchor@CDefView@@AEAAHXZ
 * Callers:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 */

_BOOL8 __fastcall CDefView::_CanPositionByAnchor(CDefView *this)
{
  return (*((_DWORD *)this + 222) & 0x40000100) != 0
      && CDefView::_IsPositionedView((struct IViewSettings **)this)
      && !(unsigned int)CDefView::_IsAutoArrange(this);
}
