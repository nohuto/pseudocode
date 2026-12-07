/*
 * XREFs of ?IsExpanded@CMenuBand@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ
 */

_BOOL8 __fastcall CMenuBand::IsExpanded(CMenuBand *this)
{
  return CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 136));
}
