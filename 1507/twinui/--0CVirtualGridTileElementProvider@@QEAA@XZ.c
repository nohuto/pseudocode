/*
 * XREFs of ??0CVirtualGridTileElementProvider@@QEAA@XZ @ 0x180305580
 * Callers:
 *     ?Create@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUtagRECT@@4PEAPEAVElementProvider@4@@Z @ 0x180305844 (-Create@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEAVInvokeHelper@DirectUI@@PEBG_KAEBUt.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CVirtualGridTileElementProvider *__fastcall CVirtualGridTileElementProvider::CVirtualGridTileElementProvider(
        CVirtualGridTileElementProvider *this)
{
  DirectUI::ElementProvider::ElementProvider(this);
  *(_QWORD *)this = &BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllAddRef();
  *(_QWORD *)this = &CVirtualGridTileElementProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CVirtualGridTileElementProvider::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &CVirtualGridTileElementProvider::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &CVirtualGridTileElementProvider::`vftable'{for `IRawElementProviderAdviseEvents'};
  *((_QWORD *)this + 35) = &CVirtualGridTileElementProvider::`vftable'{for `IGridItemProvider'};
  *((_QWORD *)this + 36) = &CVirtualGridTileElementProvider::`vftable'{for `IScrollItemProvider'};
  *((_QWORD *)this + 37) = &CVirtualGridTileElementProvider::`vftable'{for `IVirtualizedItemProvider'};
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  return this;
}
