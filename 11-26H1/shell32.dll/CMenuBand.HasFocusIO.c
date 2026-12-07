/*
 * XREFs of ?HasFocusIO@CMenuBand@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuBand::HasFocusIO(CMenuBand *this)
{
  return (*((_BYTE *)this + 312) & 2) == 0;
}
