/*
 * XREFs of ??0CGridRootProvider@@QEAA@XZ @ 0x1802DC1C8
 * Callers:
 *     ?GetElementProviderImpl@CSubView@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z @ 0x1802DCAD0 (-GetElementProviderImpl@CSubView@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridRootProvider *__fastcall CGridRootProvider::CGridRootProvider(CGridRootProvider *this)
{
  CGridRootProvider *result; // rax

  DirectUI::ElementProvider::ElementProvider(this);
  *(_QWORD *)this = &BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BaseElementProvider<CGridRootProvider,CGridRootProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllAddRef();
  *(_QWORD *)this = &CGridRootProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridRootProvider::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  result = this;
  *((_QWORD *)this + 35) = 0LL;
  return result;
}
