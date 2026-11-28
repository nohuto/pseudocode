/*
 * XREFs of ??0CViewFilter@@QEAA@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@@Z @ 0x1801240AC
 * Callers:
 *     ??$Make@VCViewFilter@@PEAVCGroupShaper@GridGrouping@@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCViewFilter@@@12@$$QEAPEAVCGroupShaper@GridGrouping@@$$QEAPEAUIAppIDMap@@@Z @ 0x180123E84 (--$Make@VCViewFilter@@PEAVCGroupShaper@GridGrouping@@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA-A.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CViewFilter *__fastcall CViewFilter::CViewFilter(
        CViewFilter *this,
        struct ITileItemDataSourceSink *a2,
        struct IAppIDMap *a3)
{
  struct Microsoft::WRL::Details::ModuleBase *v3; // r14
  CViewFilter *result; // rax

  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileItemDataSourceSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CViewFilter::`vftable';
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct ITileItemDataSourceSink *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 3) = a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 3);
  *((_DWORD *)this + 8) = -1;
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
