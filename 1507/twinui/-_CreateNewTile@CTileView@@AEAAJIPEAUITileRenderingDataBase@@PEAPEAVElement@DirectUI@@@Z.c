/*
 * XREFs of ?_CreateNewTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802D3EA8
 * Callers:
 *     ?_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@_N@Z @ 0x1802DABC0 (-_UpdateTile@CTileView@@AEAAJII_K0AEBUCRect@Geometry@@1W4TILE_LAYOUT_SIZE@@PEAUITileRenderingDat.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68 (-_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z.c)
 *     ?_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ @ 0x1802D98E8 (-_ShouldShrinkTilesManuallyForRearrange@CTileView@@AEBA_NXZ.c)
 */

__int64 __fastcall CTileView::_CreateNewTile(
        CTileView *this,
        unsigned int a2,
        struct ITileRenderingDataBase *a3,
        struct DirectUI::Element **a4)
{
  __int64 *v4; // rsi
  __int64 v9; // rbx
  _BOOL8 ShouldShrinkTilesManuallyForRearrange; // rdi
  int v11; // ebx
  struct DirectUI::Element *v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = (__int64 *)*((_QWORD *)this + 32);
  *a4 = 0LL;
  v9 = *v4;
  ShouldShrinkTilesManuallyForRearrange = CTileView::_ShouldShrinkTilesManuallyForRearrange(this);
  v11 = (*(__int64 (__fastcall **)(__int64 *, struct ITileRenderingDataBase *, _BOOL8, struct DirectUI::Element **))(v9 + 24))(
          v4,
          a3,
          ShouldShrinkTilesManuallyForRearrange,
          &v13);
  if ( v11 < 0 || (v11 = CTileView::_InitializeNewTileElement(this, a2, v13, 1), v11 < 0) )
  {
    if ( v13 )
      DirectUI::Element::Destroy(v13, 0);
  }
  else
  {
    *a4 = v13;
  }
  return (unsigned int)v11;
}
