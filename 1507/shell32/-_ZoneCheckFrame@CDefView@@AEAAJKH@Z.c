/*
 * XREFs of ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1802896C4
 * Callers:
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x180278248 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180278D00 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x180283A34 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x180289638 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 */

__int64 __fastcall CDefView::_ZoneCheckFrame(CDefView *this, int a2, int a3)
{
  unsigned int v5; // ebx
  unsigned int NeededSecurityAction; // eax

  v5 = 0;
  NeededSecurityAction = CDefView::_GetNeededSecurityAction(this, a3);
  if ( NeededSecurityAction )
    return (unsigned int)CDefView::_ZoneCheck(this, a2, NeededSecurityAction);
  return v5;
}
