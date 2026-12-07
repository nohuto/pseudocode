/*
 * XREFs of ?_ToolbarChanged@CISFBand@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ
 */

void __fastcall CISFBand::_ToolbarChanged(CISFBand *this)
{
  CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 104));
}
