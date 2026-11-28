/*
 * XREFs of ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x180556290
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800D3598 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CMenuBand::IsExpanded(CMenuBand *this)
{
  return CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 136));
}
