/*
 * XREFs of ??$Make@VCGridModelModify@@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGridModelModify@@@12@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppsFolderItemState@@@Z @ 0x180134798
 * Callers:
 *     CGridModelModify_Create @ 0x1801346DC (CGridModelModify_Create.c)
 * Callees:
 *     ??0CGridModelModify@@QEAA@PEAUIAppIDMap@@PEAUITileModel@@PEAUIGridModelModifySink@@PEAUILiveTileDataProvider@@PEAUIAppsFolderItemState@@@Z @ 0x18011446C (--0CGridModelModify@@QEAA@PEAUIAppIDMap@@PEAUITileModel@@PEAUIGridModelModifySink@@PEAUILiveTile.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGridModelModify@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UIBulkOperationSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180134610 (-Release@-$RuntimeClass@U-$InterfaceList@UIGridModelModify@@U-$InterfaceList@UITileModelSink@@U-.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CGridModelModify **__fastcall Microsoft::WRL::Details::Make<CGridModelModify,IAppIDMap * &,ITileModel * &,IGridModelModifySink * &,ILiveTileDataProvider * &,IAppsFolderItemState * &>(
        CGridModelModify **a1,
        struct IAppIDMap **a2,
        struct ITileModel **a3,
        struct IGridModelModifySink **a4,
        struct ILiveTileDataProvider **a5,
        struct IAppsFolderItemState **a6)
{
  CGridModelModify *v10; // rax
  volatile int *v11; // rdx
  CGridModelModify *v12; // rdi

  *a1 = 0LL;
  v10 = (CGridModelModify *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v12 = CGridModelModify::CGridModelModify(v10, *a2, *a3, *a4, *a5, *a6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridModelModify,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v11);
    *a1 = v12;
  }
  return a1;
}
