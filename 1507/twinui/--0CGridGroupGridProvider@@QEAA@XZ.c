/*
 * XREFs of ??0CGridGroupGridProvider@@QEAA@XZ @ 0x180303ED8
 * Callers:
 *     ?Create@?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803045F0 (-Create@-$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@SAJPEAVElementP.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridGroupGridProvider *__fastcall CGridGroupGridProvider::CGridGroupGridProvider(CGridGroupGridProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridGroupGridProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridGroupGridProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CSummaryGridRootGridProvider,IGridProvider,3,CSummaryGridRootGridProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CGridGroupGridProvider,IGridProvider,3,CGridGroupGridProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridGroupGridProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CGridGroupGridProvider::`vftable';
  return this;
}
