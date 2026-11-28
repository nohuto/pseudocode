/*
 * XREFs of ??0CEmptyCellProvider@@QEAA@XZ @ 0x180303DC4
 * Callers:
 *     ?Create@CEmptyCellProvider@@SAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@PEAPEAVElementProvider@4@@Z @ 0x18030479C (-Create@CEmptyCellProvider@@SAJPEAVCGridGroup@@PEAVInvokeHelper@DirectUI@@AEBUtagPOINT@@PEAPEAVE.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CEmptyCellProvider *__fastcall CEmptyCellProvider::CEmptyCellProvider(CEmptyCellProvider *this)
{
  DirectUI::ElementProvider::ElementProvider(this);
  *(_QWORD *)this = &BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BaseElementProvider<CEmptyCellProvider,CEmptyCellProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &BaseElementProvider<CGridGroupProvider,CGridGroupProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &BaseElementProvider<CSummaryGridTileProvider,CSummaryGridTileProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderAdviseEvents'};
  DllAddRef();
  *(_QWORD *)this = &CEmptyCellProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CEmptyCellProvider::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &CEmptyCellProvider::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &CEmptyCellProvider::`vftable'{for `IRawElementProviderAdviseEvents'};
  *((_QWORD *)this + 35) = &CEmptyCellProvider::`vftable';
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  return this;
}
