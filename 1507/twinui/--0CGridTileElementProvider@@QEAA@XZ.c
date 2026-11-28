/*
 * XREFs of ??0CGridTileElementProvider@@QEAA@XZ @ 0x1803455F4
 * Callers:
 *     ?Create@?$BaseElementProvider@VCGridTileElementProvider@@VCGridTileElementProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x180345C74 (-Create@-$BaseElementProvider@VCGridTileElementProvider@@VCGridTileElementProxy@@VElementProvide.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridTileElementProvider *__fastcall CGridTileElementProvider::CGridTileElementProvider(CGridTileElementProvider *this)
{
  DirectUI::ElementProvider::ElementProvider(this);
  *(_QWORD *)this = &BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllAddRef();
  *(_QWORD *)this = &BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BaseElementProvider<CGridTileElementProvider,CGridTileElementProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  return this;
}
