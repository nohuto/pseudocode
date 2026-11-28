/*
 * XREFs of ??0CSummaryGridRootProvider@@QEAA@XZ @ 0x1802ED37C
 * Callers:
 *     ?Create@?$BaseElementProvider@VCSummaryGridRootProvider@@VCSummaryGridRootProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x1802ED960 (-Create@-$BaseElementProvider@VCSummaryGridRootProvider@@VCSummaryGridRootProxy@@VElementProvide.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CSummaryGridRootProvider *__fastcall CSummaryGridRootProvider::CSummaryGridRootProvider(CSummaryGridRootProvider *this)
{
  DirectUI::ElementProvider::ElementProvider(this);
  *(_QWORD *)this = &CSummaryGridRootProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CSummaryGridRootProvider::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllAddRef();
  *(_QWORD *)this = &CSummaryGridRootProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CSummaryGridRootProvider::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  return this;
}
