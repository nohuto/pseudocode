/*
 * XREFs of ??0CSummaryGridRootGridProvider@@QEAA@XZ @ 0x180302B70
 * Callers:
 *     ?Create@?$PatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803032F0 (-Create@-$PatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02@DirectUI@@SAJPEAVEl.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CSummaryGridRootGridProvider *__fastcall CSummaryGridRootGridProvider::CSummaryGridRootGridProvider(
        CSummaryGridRootGridProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CSummaryGridRootGridProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CSummaryGridRootGridProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CSummaryGridRootGridProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CGridGroupGridProvider::`vftable';
  return this;
}
