/*
 * XREFs of ??$HrNew@ULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@W4LIVE_TILE_DATA_PROVIDER_EVENT@@@@YAJ$$QEAW4LIVE_TILE_DATA_PROVIDER_EVENT@@PEAPEAULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@@Z @ 0x1802B89C0
 * Callers:
 *     ?OnTileDataAvailable@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B8C00 (-OnTileDataAvailable@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUITileRenderingDataBase@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall HrNew<LIVE_TILE_DATA_PROVIDER_EVENT_DATA,enum LIVE_TILE_DATA_PROVIDER_EVENT>(_DWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_DWORD *)v4 = *a1;
    v4[1] = 0LL;
    v4[2] = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
