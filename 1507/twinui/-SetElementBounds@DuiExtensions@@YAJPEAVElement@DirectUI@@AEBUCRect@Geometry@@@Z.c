/*
 * XREFs of ?SetElementBounds@DuiExtensions@@YAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x1802F3FB8
 * Callers:
 *     ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8 (-_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElemen.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z @ 0x1802D4A6C (-_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z.c)
 *     ?_EnsureFakeTileHost@CGridGroup@@AEAAJXZ @ 0x1802E90E4 (-_EnsureFakeTileHost@CGridGroup@@AEAAJXZ.c)
 *     ?_UpdateFocusRectElements@CGridGroup@@AEAAXXZ @ 0x1802EA070 (-_UpdateFocusRectElements@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802EF0B8 (-_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z.c)
 *     _lambda_b71030f81f318e2fa14742d56f4e84ba_::operator() @ 0x1802FD484 (_lambda_b71030f81f318e2fa14742d56f4e84ba_--operator().c)
 *     ?AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z @ 0x1802FD970 (-AddInsert@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z.c)
 *     ?_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FF470 (-_ResizeAnimatingElement@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@.c)
 *     ?AddMove@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z @ 0x180300960 (-AddMove@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z.c)
 *     ?AddResize@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x180300A40 (-AddResize@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall DuiExtensions::SetElementBounds(
        DuiExtensions *this,
        struct DirectUI::Element *a2,
        const struct Geometry::CRect *a3)
{
  int result; // eax

  result = DirectUI::Element::SetX(this, *(_DWORD *)a2);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetY(this, *((_DWORD *)a2 + 1));
    if ( result >= 0 )
    {
      result = DirectUI::Element::SetWidth(this, *((_DWORD *)a2 + 2) - *(_DWORD *)a2);
      if ( result >= 0 )
        return DirectUI::Element::SetHeight(this, *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1));
    }
  }
  return result;
}
