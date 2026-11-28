/*
 * XREFs of ??0CSubGroupLabelElementProvider@@QEAA@XZ @ 0x1802EC49C
 * Callers:
 *     ?Create@?$BaseElementProvider@VCSubGroupLabelElementProvider@@VCSubGroupLabelElementProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x1802EC634 (-Create@-$BaseElementProvider@VCSubGroupLabelElementProvider@@VCSubGroupLabelElementProxy@@VElem.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CSubGroupLabelElementProvider *__fastcall CSubGroupLabelElementProvider::CSubGroupLabelElementProvider(
        CSubGroupLabelElementProvider *this)
{
  DirectUI::ElementProvider::ElementProvider(this);
  *(_QWORD *)this = &CSubGroupLabelElementProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BaseElementProvider<CSubGroupLabelElementProvider,CSubGroupLabelElementProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllAddRef();
  *(_QWORD *)this = &CSubGroupLabelElementProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BaseElementProvider<CSubGroupLabelElementProvider,CSubGroupLabelElementProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  return this;
}
