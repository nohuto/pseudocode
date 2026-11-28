/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x180285A88
 * Callers:
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180276F20 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180278D00 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18027F048 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x18027FB40 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802848A8 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800814D0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x180285A40 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_IsPositionedView(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 49)) )
    return (unsigned int)CDefView::_IsPositionableView(this) != 0;
  return v2;
}
