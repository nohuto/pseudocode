/*
 * XREFs of ?HasFocusIO@CMenuBand@@UEAAJXZ @ 0x1805560A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuBand::HasFocusIO(CMenuBand *this)
{
  return (*((_BYTE *)this + 312) & 2) == 0;
}
