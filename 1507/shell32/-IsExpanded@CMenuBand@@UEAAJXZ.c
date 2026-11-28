/*
 * XREFs of ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x18012C660
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18005EB94 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CMenuBand::IsExpanded(CMenuBand *this)
{
  return (unsigned int)CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 136)) != 0;
}
