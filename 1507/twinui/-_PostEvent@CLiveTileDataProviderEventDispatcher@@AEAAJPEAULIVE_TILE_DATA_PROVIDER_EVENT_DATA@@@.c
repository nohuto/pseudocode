/*
 * XREFs of ?_PostEvent@CLiveTileDataProviderEventDispatcher@@AEAAJPEAULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@@Z @ 0x1802B8D80
 * Callers:
 *     ?OnTileDataAvailable@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B8C00 (-OnTileDataAvailable@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUITileRenderingDataBase@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_GLIVE_TILE_DATA_PROVIDER_EVENT_DATA@@QEAAPEAXI@Z @ 0x1802B8ACC (--_GLIVE_TILE_DATA_PROVIDER_EVENT_DATA@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLiveTileDataProviderEventDispatcher::_PostEvent(
        HWND *this,
        struct LIVE_TILE_DATA_PROVIDER_EVENT_DATA *a2)
{
  unsigned int Error; // edi

  Error = 0;
  if ( !PostMessageW(this[4], 0x401u, 0LL, (LPARAM)a2) )
  {
    Error = ResultFromKnownLastError();
    if ( a2 )
      LIVE_TILE_DATA_PROVIDER_EVENT_DATA::`scalar deleting destructor'(a2);
  }
  return Error;
}
