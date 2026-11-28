/*
 * XREFs of ??$RemoveIfCallback@URemovedUnmarked@?BP@??SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z@@?$CSimpleHashTable@IV?$ComPtr@UIFileSystemTileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemovedUnmarked@?BP@??SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z@@Z @ 0x18032B704
 * Callers:
 *     ?SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032BB90 (-SubscribeToTiles@CFileSystemTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802E9490 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@.c)
 */

__int64 __fastcall ___RemoveIfCallback_URemovedUnmarked__BP___SubscribeToTiles_CFileSystemTileDataProvider__UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST__PEAUITileRenderingDataSink__W4TILE_SUBSCRIPTION_OPTIONS___Z____CSimpleHashTable_IV__ComPtr_UIFileSystemTileItem___WRL_Microsoft__V__CDefaultHashPolicy_I__V__CDefaultKeyCompare_I__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemovedUnmarked__BP___SubscribeToTiles_CFileSystemTileDataProvider__UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST__PEAUITileRenderingDataSink__W4TILE_SUBSCRIPTION_OPTIONS___Z__Z(
        __int64 a1,
        __int64 a2)
{
  unsigned int i; // ebp
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v4 = *(_QWORD *)(a1 + 16);
      v5 = 16LL * i;
      if ( *(_DWORD *)(v5 + v4) == 1 )
      {
        v6 = *(_QWORD *)(v5 + v4 + 8);
        v8 = v6;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, &v9);
        LODWORD(v6) = (_BYTE)v9 == 0;
        result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        if ( (_DWORD)v6 )
          result = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                     (_DWORD *)a1,
                     v5 + *(_QWORD *)(a1 + 16));
      }
    }
  }
  return result;
}
