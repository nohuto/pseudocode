/*
 * XREFs of ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1800B5A8C
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1800B5A64 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x18021EAB0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1800B5AD8 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1800B6AA8 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 */

__int64 __fastcall CDefView::_ZoneCheckFrame(CDefView *this, unsigned int a2, int a3)
{
  unsigned int v5; // ebx
  unsigned int NeededSecurityAction; // eax

  v5 = 0;
  NeededSecurityAction = CDefView::_GetNeededSecurityAction(this, a3);
  if ( NeededSecurityAction )
    return (unsigned int)CDefView::_ZoneCheck(this, a2, NeededSecurityAction);
  return v5;
}
