/*
 * XREFs of ??0CGridModelModify@@QEAA@PEAUIAppIDMap@@PEAUITileModel@@PEAUIGridModelModifySink@@PEAUILiveTileDataProvider@@PEAUIAppsFolderItemState@@@Z @ 0x18011446C
 * Callers:
 *     ??$Make@VCGridModelModify@@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppsFolderItemState@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCGridModelModify@@@12@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppsFolderItemState@@@Z @ 0x180134798 (--$Make@VCGridModelModify@@AEAPEAUIAppIDMap@@AEAPEAUITileModel@@AEAPEAUIGridModelModifySink@@AEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CGridModelModify *__fastcall CGridModelModify::CGridModelModify(
        CGridModelModify *this,
        struct IAppIDMap *a2,
        struct ITileModel *a3,
        struct IGridModelModifySink *a4,
        struct ILiveTileDataProvider *a5,
        struct IAppsFolderItemState *a6)
{
  struct Microsoft::WRL::Details::ModuleBase *v6; // r15
  CGridModelModify *result; // rax

  v6 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 2) = &ILauncherStateConsumer::`vftable';
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridModelModify,ITileModelSink,IBulkOperationSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridModelModify,ITileModelSink,IBulkOperationSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileModelSink'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridModelModify,ITileModelSink,IBulkOperationSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v6 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)this = &CGridModelModify::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridModelModify,ITileModelSink,IBulkOperationSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 1) = &CGridModelModify::`vftable'{for `ITileModelSink'};
  *((_QWORD *)this + 2) = &CGridModelModify::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 4) = &CGridModelModify::`vftable'{for `IPropertyChangeListener'};
  *((_QWORD *)this + 5) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 5);
  *((_QWORD *)this + 6) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct ITileModel *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 7) = a5;
  if ( a5 )
    (*(void (__fastcall **)(struct ILiveTileDataProvider *))(*(_QWORD *)a5 + 8LL))(a5);
  *((_QWORD *)this + 8) = a6;
  if ( a6 )
    (*(void (__fastcall **)(struct IAppsFolderItemState *))(*(_QWORD *)a6 + 8LL))(a6);
  *((_QWORD *)this + 9) = a4;
  if ( a4 )
    (*(void (__fastcall **)(struct IGridModelModifySink *))(*(_QWORD *)a4 + 8LL))(a4);
  result = this;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *(_QWORD *)((char *)this + 92) = 31LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 1;
  *((_DWORD *)this + 30) = 0;
  *(_QWORD *)((char *)this + 124) = 31LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 36) = 0;
  *(_QWORD *)((char *)this + 148) = 31LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_WORD *)this + 104) = 0;
  *((_DWORD *)this + 54) = 0;
  *(_QWORD *)((char *)this + 220) = 31LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *(_QWORD *)((char *)this + 244) = 31LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 0;
  *(_QWORD *)((char *)this + 268) = 31LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 74) = 0;
  *((_BYTE *)this + 300) = 1;
  return result;
}
