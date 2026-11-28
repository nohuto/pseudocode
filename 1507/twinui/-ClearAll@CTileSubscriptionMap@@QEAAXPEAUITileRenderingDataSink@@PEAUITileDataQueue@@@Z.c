/*
 * XREFs of ?ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112B28
 * Callers:
 *     ?SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x180112E10 (-SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@.c)
 *     ??1CLiveTileDataProvider@@MEAA@XZ @ 0x180326718 (--1CLiveTileDataProvider@@MEAA@XZ.c)
 *     ?SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z @ 0x180327D20 (-SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z.c)
 *     ?SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z @ 0x180327E30 (-SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_d08fdc719e1dde81a69ed424e5f109d3_@@@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d08fdc719e1dde81a69ed424e5f109d3_@@AEBIAEAV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032C72C (--$s_EnumAdaptor@V_lambda_d08fdc719e1dde81a69ed424e5f109d3_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 */

void __fastcall CTileSubscriptionMap::ClearAll(
        CTileSubscriptionMap *this,
        struct ITileRenderingDataSink *a2,
        struct ITileDataQueue *a3)
{
  bool v4; // zf
  int v7; // eax
  unsigned int v8; // ebx
  _DWORD *v9; // rdx
  char v10; // [rsp+40h] [rbp+8h] BYREF
  char *v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = *((_QWORD *)this + 4) == 0LL;
  v10 = 0;
  v11 = &v10;
  v7 = 1;
  if ( !v4 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= *((_DWORD *)this + 5) )
        break;
      v9 = (_DWORD *)(*((_QWORD *)this + 4) + 16LL * v8);
      if ( *v9 == 1 )
        v7 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_d08fdc719e1dde81a69ed424e5f109d3_>(
               &v11,
               v9 + 1,
               v9 + 2);
      ++v8;
    }
    while ( v7 );
  }
  CTileSubscriptionMap::RemoveUnmarked(this, a2, a3);
}
