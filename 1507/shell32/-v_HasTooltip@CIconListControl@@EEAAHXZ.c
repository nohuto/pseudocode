/*
 * XREFs of ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x180300630
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x1802FD344 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CIconListControl::v_HasTooltip(HWND *this)
{
  if ( !this[41] )
    CIconListControl::_AddToolTips(this);
  return 0LL;
}
