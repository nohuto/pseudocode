/*
 * XREFs of ??0CResizeFlyout@@QEAA@PEAUHWND__@@AEBUtagRECT@@PEAUIAppIDMap@@PEAUITileViewSink@@@Z @ 0x1802F3320
 * Callers:
 *     ??$Make@VCResizeFlyout@@AEAPEAUHWND__@@AEBUtagRECT@@AEAPEAUIAppIDMap@@AEAPEAUITileViewSink@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCResizeFlyout@@@12@AEAPEAUHWND__@@AEBUtagRECT@@AEAPEAUIAppIDMap@@AEAPEAUITileViewSink@@@Z @ 0x1802F3278 (--$Make@VCResizeFlyout@@AEAPEAUHWND__@@AEBUtagRECT@@AEAPEAUIAppIDMap@@AEAPEAUITileViewSink@@@Det.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CTileResizeHelper@@QEAA@XZ @ 0x1803019E4 (--0CTileResizeHelper@@QEAA@XZ.c)
 */

CResizeFlyout *__fastcall CResizeFlyout::CResizeFlyout(
        CResizeFlyout *this,
        HWND a2,
        const struct tagRECT *a3,
        struct IAppIDMap *a4,
        struct ITileViewSink *a5)
{
  struct Microsoft::WRL::Details::ModuleBase *v9; // rsi

  *(_QWORD *)this = &IBackgroundActivator::`vftable';
  CTileResizeHelper::CTileResizeHelper((CResizeFlyout *)((char *)this + 16));
  v9 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridFlyout,CTileResizeHelper,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IGridFlyout'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridFlyout,CTileResizeHelper,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CTileResizeHelper,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 19) = 1;
  if ( v9 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
  *(_QWORD *)this = &CResizeFlyout::`vftable';
  *((_QWORD *)this + 1) = &CResizeFlyout::`vftable'{for `IGridFlyout'};
  *((_QWORD *)this + 2) = &CResizeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CTileResizeHelper,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 10) = a2;
  *(struct tagRECT *)((char *)this + 88) = *a3;
  *((_QWORD *)this + 13) = a5;
  if ( a5 )
    (*(void (__fastcall **)(struct ITileViewSink *))(*(_QWORD *)a5 + 8LL))(a5);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 16);
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  return this;
}
