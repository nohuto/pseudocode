/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITileModel@@UITileRenderingDataSink@@UITileRenderingDataShaper@@UITileItemDataSourceSink@@UIGridSQMProvider@@UIBulkOperationSink@@UITileModelOptimization@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x180130678
 * Callers:
 *     ??0CTileModel@@QEAA@PEAUITileItemDataSource@@PEAUILiveTileDataProvider@@PEAUIAppIDMap@@@Z @ 0x180113F88 (--0CTileModel@@QEAA@PEAUITileItemDataSource@@PEAUILiveTileDataProvider@@PEAUIAppIDMap@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)(a1 + 40) = &ILauncherStateConsumer::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileRenderingDataSink'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileItemDataSourceSink'};
  *(_QWORD *)(a1 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IBulkOperationSink'};
  *(_QWORD *)(a1 + 48) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileModel,ITileRenderingDataSink,ITileRenderingDataShaper,ITileItemDataSourceSink,IGridSQMProvider,IBulkOperationSink,ITileModelOptimization,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 60) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
