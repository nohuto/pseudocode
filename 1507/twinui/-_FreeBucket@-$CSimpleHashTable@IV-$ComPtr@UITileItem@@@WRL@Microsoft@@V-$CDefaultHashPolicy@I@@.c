/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802E9490
 * Callers:
 *     ?RemoveUnmarked@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112A70 (-RemoveUnmarked@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UITileData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180137854 (-RemoveAll@-$CSimpleHashTable@IV-$ComPtr@UITileData@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@V-.c)
 *     ??1CFakeTileHost@@UEAA@XZ @ 0x1802E58AC (--1CFakeTileHost@@UEAA@XZ.c)
 *     ?DeleteItem@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x180303B9C (-DeleteItem@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ??_GCTileSubscriptionMap@@UEAAPEAXI@Z @ 0x180326A40 (--_GCTileSubscriptionMap@@UEAAPEAXI@Z.c)
 *     ??$RemoveIfCallback@URemovedUnmarked@?BP@??SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z@@?$CSimpleHashTable@IV?$ComPtr@UIFileSystemTileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemovedUnmarked@?BP@??SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z@@Z @ 0x18032B704 (--$RemoveIfCallback@URemovedUnmarked@-BP@--SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIP.c)
 *     ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UIFileSystemTileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18032BB2C (-RemoveAll@-$CSimpleHashTable@IV-$ComPtr@UIFileSystemTileItem@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ?SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032BB90 (-SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRen.c)
 *     _lambda_bf31021b49b3d8b2a49fa29b9aaca043_::operator() @ 0x18058B550 (_lambda_bf31021b49b3d8b2a49fa29b9aaca043_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *a1,
        __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 8));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
