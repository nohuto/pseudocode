/*
 * XREFs of ?OnTileDataAvailable@CLiveTileDataProviderEventDispatcher@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B8C00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B57F0 (-OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z.c)
 *     ??$HrNew@ULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@W4LIVE_TILE_DATA_PROVIDER_EVENT@@@@YAJ$$QEAW4LIVE_TILE_DATA_PROVIDER_EVENT@@PEAPEAULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@@Z @ 0x1802B89C0 (--$HrNew@ULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@W4LIVE_TILE_DATA_PROVIDER_EVENT@@@@YAJ$$QEAW4LIVE_.c)
 *     ?_PostEvent@CLiveTileDataProviderEventDispatcher@@AEAAJPEAULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@@Z @ 0x1802B8D80 (-_PostEvent@CLiveTileDataProviderEventDispatcher@@AEAAJPEAULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@@.c)
 */

int __fastcall CLiveTileDataProviderEventDispatcher::OnTileDataAvailable(
        CLiveTileDataProviderEventDispatcher *this,
        struct ITileRenderingDataBase *a2)
{
  __int64 v4; // rcx
  int result; // eax
  struct LIVE_TILE_DATA_PROVIDER_EVENT_DATA *v6; // rbx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  struct LIVE_TILE_DATA_PROVIDER_EVENT_DATA *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 12) == GetCurrentThreadId() )
  {
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
      return CTileModel::OnTileDataAvailable((CTileModel *)(v4 + 8), a2);
    else
      return -2147467259;
  }
  else
  {
    v7 = 1;
    result = HrNew<LIVE_TILE_DATA_PROVIDER_EVENT_DATA,enum LIVE_TILE_DATA_PROVIDER_EVENT>(&v7, &v8);
    if ( result >= 0 )
    {
      v6 = v8;
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v8 + 1, (__int64)a2);
      return CLiveTileDataProviderEventDispatcher::_PostEvent(this, v6);
    }
  }
  return result;
}
