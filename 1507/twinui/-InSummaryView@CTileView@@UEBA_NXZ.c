/*
 * XREFs of ?InSummaryView@CTileView@@UEBA_NXZ @ 0x180118F40
 * Callers:
 *     ?_CalculateRealizationRegion@CTileController@@AEAA?AVCRegion1D@@XZ @ 0x1801165E0 (-_CalculateRealizationRegion@CTileController@@AEAA-AVCRegion1D@@XZ.c)
 *     ?GetNearestExpiringTileFileTime@CTileController@@UEAAJHPEAU_FILETIME@@@Z @ 0x180116B60 (-GetNearestExpiringTileFileTime@CTileController@@UEAAJHPEAU_FILETIME@@@Z.c)
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?SetSnapPoints@CTileView@@UEAAJPEAN_K@Z @ 0x18011A8A0 (-SetSnapPoints@CTileView@@UEAAJPEAN_K@Z.c)
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 *     ?InSummaryView@CTileView@@WFA@EBA_NXZ @ 0x180153A00 (-InSummaryView@CTileView@@WFA@EBA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CTileView::InSummaryView(CTileView *this)
{
  return *(float *)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 368LL) < 0.99900001;
}
