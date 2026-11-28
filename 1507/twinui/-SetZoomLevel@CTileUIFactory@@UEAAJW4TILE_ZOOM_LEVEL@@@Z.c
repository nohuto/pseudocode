/*
 * XREFs of ?SetZoomLevel@CTileUIFactory@@UEAAJW4TILE_ZOOM_LEVEL@@@Z @ 0x18034A9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupCachedTiles@CTileUIFactory@@AEAAXW4TILE_REUSE@@@Z @ 0x18012DD00 (-_CleanupCachedTiles@CTileUIFactory@@AEAAXW4TILE_REUSE@@@Z.c)
 */

__int64 __fastcall CTileUIFactory::SetZoomLevel(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 48) = a2;
  if ( !a2 )
    CTileUIFactory::_CleanupCachedTiles(a1, 3);
  return 0LL;
}
