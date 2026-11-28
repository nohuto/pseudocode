/*
 * XREFs of ?RemoveUnmarked@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112A70
 * Callers:
 *     ?ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112B28 (-ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z.c)
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ @ 0x180112BDC (-InternalRelease@-$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileRenderingDataSink@@@Z @ 0x180112C28 (--4-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileRenderingDataSink@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802E9490 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@.c)
 *     _CTileSubscriptionMap::RemoveUnmarked_::_2_::RemovedUnmarked::RemoveIf @ 0x18032C814 (_CTileSubscriptionMap--RemoveUnmarked_--_2_--RemovedUnmarked--RemoveIf.c)
 */

void __fastcall CTileSubscriptionMap::RemoveUnmarked(
        CTileSubscriptionMap *this,
        struct ITileRenderingDataSink *a2,
        struct ITileDataQueue *a3)
{
  __int64 v5; // rsi
  void (__fastcall *v6)(_QWORD); // rdi
  unsigned int i; // edi
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<ITileRenderingDataSink>::operator=(&v11, a2);
  v5 = *((_QWORD *)&v11 + 1);
  if ( *((struct ITileDataQueue **)&v11 + 1) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct ITileDataQueue *))(*(_QWORD *)a3 + 8LL))(a3);
    v12 = v5;
    *((_QWORD *)&v11 + 1) = a3;
    Microsoft::WRL::ComPtr<ITileDataQueue>::InternalRelease(&v12);
  }
  if ( *((_QWORD *)this + 4) )
  {
    for ( i = 0; i < *((_DWORD *)this + 5); ++i )
    {
      v8 = *((_QWORD *)this + 4);
      v9 = 16LL * i;
      if ( *(_DWORD *)(v9 + v8) == 1 )
      {
        v12 = *(_QWORD *)(v9 + v8 + 8);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
        if ( (unsigned int)CTileSubscriptionMap::RemoveUnmarked_::_2_::RemovedUnmarked::RemoveIf(&v11, v10, &v12) )
          CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
            (char *)this + 16,
            v9 + *((_QWORD *)this + 4));
      }
    }
  }
  Microsoft::WRL::ComPtr<ITileDataQueue>::InternalRelease((char *)&v11 + 8);
  if ( (_QWORD)v11 )
  {
    v6 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 16LL);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
    else
      v6(v11);
  }
}
