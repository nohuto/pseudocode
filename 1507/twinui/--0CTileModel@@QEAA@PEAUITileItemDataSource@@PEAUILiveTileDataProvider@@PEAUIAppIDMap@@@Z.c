/*
 * XREFs of ??0CTileModel@@QEAA@PEAUITileItemDataSource@@PEAUILiveTileDataProvider@@PEAUIAppIDMap@@@Z @ 0x180113F88
 * Callers:
 *     ??$Make@VCTileModel@@PEAUITileItemDataSource@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileModel@@@12@$$QEAPEAUITileItemDataSource@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppIDMap@@@Z @ 0x180123D78 (--$Make@VCTileModel@@PEAUITileItemDataSource@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppIDMap@@@D.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITileModel@@UITileRenderingDataSink@@UITileRenderingDataShaper@@UITileItemDataSourceSink@@UIGridSQMProvider@@UIBulkOperationSink@@UITileModelOptimization@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x180130678 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITileModel@@UITileRenderingDataSink@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileModel *__fastcall CTileModel::CTileModel(
        CTileModel *this,
        struct ITileItemDataSource *a2,
        struct ILiveTileDataProvider *a3,
        struct IAppIDMap *a4)
{
  CTileModel *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &CTileModel::`vftable';
  *((_QWORD *)this + 1) = &CTileModel::`vftable'{for `ITileRenderingDataSink'};
  *((_QWORD *)this + 2) = &CTileModel::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CTileModel::`vftable'{for `ITileItemDataSourceSink'};
  *((_QWORD *)this + 4) = &CTileModel::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &CTileModel::`vftable'{for `IBulkOperationSink'};
  *((_QWORD *)this + 6) = &CTileModel::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct ILiveTileDataProvider *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 10) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITileItemDataSource *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 12);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = &CPlaceholderTiles::`vftable';
  result = this;
  *((_DWORD *)this + 40) = 0;
  *(_QWORD *)((char *)this + 164) = 31LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_WORD *)this + 112) = 256;
  *((_BYTE *)this + 226) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_BYTE *)this + 208) = 0;
  return result;
}
