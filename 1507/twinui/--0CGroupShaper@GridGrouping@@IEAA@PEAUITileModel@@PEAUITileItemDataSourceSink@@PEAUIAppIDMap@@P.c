/*
 * XREFs of ??0CGroupShaper@GridGrouping@@IEAA@PEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@@Z @ 0x18012444C
 * Callers:
 *     ?Create@CGroupShaper@GridGrouping@@SAJPEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@PEAPEAV12@@Z @ 0x180123DF8 (-Create@CGroupShaper@GridGrouping@@SAJPEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_UpdateFromLauncherSettings@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x1801242F4 (-_UpdateFromLauncherSettings@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppIDMap@@@Z @ 0x180130198 (--4-$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppIDMap@@@Z.c)
 *     ??4?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCache@@@Z @ 0x180130998 (--4-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

GridGrouping::CGroupShaper *__fastcall GridGrouping::CGroupShaper::CGroupShaper(
        GridGrouping::CGroupShaper *this,
        struct ITileModel *a2,
        struct ITileItemDataSourceSink *a3,
        struct IAppIDMap *a4,
        struct ILauncherTilePropertyCache *a5)
{
  struct Microsoft::WRL::Details::ModuleBase *v5; // r15

  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileItemDataSourceSink,IGridSQMProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileItemDataSourceSink'};
  *((_DWORD *)this + 5) = 1;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileItemDataSourceSink,IGridSQMProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v5 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)this = &GridGrouping::CGroupShaper::`vftable'{for `ITileItemDataSourceSink'};
  *((_QWORD *)this + 1) = &GridGrouping::CGroupShaper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITileModel *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 4) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct ITileItemDataSourceSink *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 5) = a5;
  if ( a5 )
    (*(void (__fastcall **)(struct ILauncherTilePropertyCache *))(*(_QWORD *)a5 + 8LL))(a5);
  *((_BYTE *)this + 48) = 0;
  *((_DWORD *)this + 14) = 0;
  *(_QWORD *)((char *)this + 60) = 31LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 10);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 13);
  *((_DWORD *)this + 28) = 0;
  *(_QWORD *)((char *)this + 116) = 31LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *(_QWORD *)((char *)this + 140) = 31LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = &GridGrouping::CNameSortGroupInfoExtractor::`vftable';
  *((_QWORD *)this + 22) = &GridGrouping::CInstallSortGroupInfoExtractor::`vftable';
  *((_QWORD *)this + 23) = &GridGrouping::CMFUSortGroupInfoExtractor::`vftable';
  *((_QWORD *)this + 24) = &GridGrouping::CCategorySortGroupInfoExtractor::`vftable';
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_BYTE *)this + 216) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = &GridGrouping::CDataCache::`vftable';
  *((_DWORD *)this + 66) = 0;
  *(_QWORD *)((char *)this + 268) = 31LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = &GridGrouping::CDataCache::`vftable';
  *((_DWORD *)this + 74) = 0;
  *(_QWORD *)((char *)this + 300) = 31LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 82) = 0;
  *(_QWORD *)((char *)this + 332) = 31LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 40) = &GridGrouping::CNullDataCache::`vftable';
  *((_QWORD *)this + 44) = &GridGrouping::CDataCache::`vftable';
  *((_DWORD *)this + 90) = 0;
  *(_QWORD *)((char *)this + 364) = 31LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = &GridGrouping::CDataCache::`vftable';
  *((_DWORD *)this + 98) = 0;
  *(_QWORD *)((char *)this + 396) = 31LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_DWORD *)this + 106) = 0;
  *(_QWORD *)((char *)this + 428) = 31LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 52) = &GridGrouping::CNullDataCache::`vftable';
  *((_QWORD *)this + 56) = &GridGrouping::CDataCache::`vftable';
  *((_DWORD *)this + 114) = 0;
  *(_QWORD *)((char *)this + 460) = 31LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_DWORD *)this + 120) = 4;
  *((_DWORD *)this + 121) = 4;
  *((_BYTE *)this + 506) = 0;
  *((_QWORD *)this + 21) = (char *)this + 352;
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::operator=((char *)this + 200, a5);
  Microsoft::WRL::ComPtr<IAppIDMap>::operator=((char *)this + 208, a4);
  GridGrouping::CGroupShaper::_UpdateFromLauncherSettings(this);
  return this;
}
