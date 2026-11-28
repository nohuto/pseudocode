/*
 * XREFs of ?_NotifyAnimationGroupsOfElementDeletion@CTileView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802D6360
 * Callers:
 *     ?_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElement@DirectUI@@PEAVCGridGroup@@3@Z @ 0x1802D31F8 (-_AddTileUpdateAnimation@CTileView@@AEAAJIAEBUCRect@Geometry@@0W4TILE_LAYOUT_SIZE@@_N2PEAVElemen.c)
 *     ?_DeleteEmptyGroups@CTileView@@AEAAXXZ @ 0x1802D3F58 (-_DeleteEmptyGroups@CTileView@@AEAAXXZ.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_NotifyAnimationGroupsOfElementDeletion(CTileView *this, struct DirectUI::Element *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 29);
  if ( v2 )
    (*(void (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v2 + 136LL))(v2, a2);
  (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(**((_QWORD **)this + 28) + 64LL))(
    *((_QWORD *)this + 28),
    a2);
}
