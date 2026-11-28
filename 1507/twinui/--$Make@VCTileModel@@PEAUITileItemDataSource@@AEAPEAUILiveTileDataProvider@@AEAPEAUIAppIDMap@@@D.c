/*
 * XREFs of ??$Make@VCTileModel@@PEAUITileItemDataSource@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileModel@@@12@$$QEAPEAUITileItemDataSource@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppIDMap@@@Z @ 0x180123D78
 * Callers:
 *     CTileModel_CreateInstance @ 0x180123CA8 (CTileModel_CreateInstance.c)
 * Callees:
 *     ??0CTileModel@@QEAA@PEAUITileItemDataSource@@PEAUILiveTileDataProvider@@PEAUIAppIDMap@@@Z @ 0x180113F88 (--0CTileModel@@QEAA@PEAUITileItemDataSource@@PEAUILiveTileDataProvider@@PEAUIAppIDMap@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileModel@@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UITileModelOptimization@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123370 (-Release@-$RuntimeClass@U-$InterfaceList@UITileModel@@U-$InterfaceList@UITileRenderingDataSink@@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CTileModel **__fastcall Microsoft::WRL::Details::Make<CTileModel,ITileItemDataSource *,ILiveTileDataProvider * &,IAppIDMap * &>(
        CTileModel **a1,
        struct ITileItemDataSource **a2,
        struct ILiveTileDataProvider **a3,
        struct IAppIDMap **a4)
{
  CTileModel *v8; // rax
  volatile int *v9; // rdx
  CTileModel *v10; // rdi

  *a1 = 0LL;
  v8 = (CTileModel *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CTileModel::CTileModel(v8, *a2, *a3, *a4);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileModel,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v9);
    *a1 = v10;
  }
  return a1;
}
