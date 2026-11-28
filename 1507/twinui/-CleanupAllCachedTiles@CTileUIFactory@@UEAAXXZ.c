/*
 * XREFs of ?CleanupAllCachedTiles@CTileUIFactory@@UEAAXXZ @ 0x18012DD50
 * Callers:
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ??_GCTileUIFactory@@UEAAPEAXI@Z @ 0x18012DC70 (--_GCTileUIFactory@@UEAAPEAXI@Z.c)
 *     ?UpdateStyleSheets@CTileUIFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18034AA00 (-UpdateStyleSheets@CTileUIFactory@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_CleanupCachedTiles@CTileUIFactory@@AEAAXW4TILE_REUSE@@@Z @ 0x18012DD00 (-_CleanupCachedTiles@CTileUIFactory@@AEAAXW4TILE_REUSE@@@Z.c)
 */

void __fastcall CTileUIFactory::CleanupAllCachedTiles(CTileUIFactory *this)
{
  unsigned int i; // ebx

  for ( i = 0; i <= 3; ++i )
    CTileUIFactory::_CleanupCachedTiles((__int64)this, i);
}
