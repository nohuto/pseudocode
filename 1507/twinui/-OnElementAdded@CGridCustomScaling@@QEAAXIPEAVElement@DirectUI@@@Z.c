/*
 * XREFs of ?OnElementAdded@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z @ 0x1802DEC50
 * Callers:
 *     ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8 (-_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElemen.c)
 * Callees:
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z @ 0x1802DECA8 (-ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXIPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CGridCustomScaling::OnElementAdded(
        CGridCustomScaling *this,
        unsigned int a2,
        struct DirectUI::Element *a3)
{
  if ( element_interface_cast<IGridElement>((__int64)a3) )
  {
    if ( DirectUI::Element::GetParent(a3) )
      CGridCustomScaling::ScaleTilesWithoutAnimation(this, a2, a3);
  }
}
