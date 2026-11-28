/*
 * XREFs of ?SetZoomLevel@CTileView@@UEAAJW4TILE_ZOOM_LEVEL@@@Z @ 0x1802D2090
 * Callers:
 *     <none>
 * Callees:
 *     ?SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z @ 0x18011F38C (-SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::SetZoomLevel(__int64 a1, unsigned int a2)
{
  *(_DWORD *)(a1 + 208) = a2;
  CTickle::SetGridTileAnimationFlags((_DWORD *)(a1 + 632), 2, a2 != 0);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 40LL))(*(_QWORD *)(a1 + 248), a2);
}
