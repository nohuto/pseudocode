/*
 * XREFs of ??0CGridTileElementScrollItemProvider@@QEAA@XZ @ 0x180356A04
 * Callers:
 *     ?Create@?$PatternProvider@VCGridTileElementScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180357180 (-Create@-$PatternProvider@VCGridTileElementScrollItemProvider@@UIScrollItemProvider@@$05@DirectU.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridTileElementScrollItemProvider *__fastcall CGridTileElementScrollItemProvider::CGridTileElementScrollItemProvider(
        CGridTileElementScrollItemProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridTileElementScrollItemProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CGridTileElementScrollItemProvider,IScrollItemProvider,6,CGridTileElementScrollItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridTileElementScrollItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CGridTileElementScrollItemProvider,IScrollItemProvider,6,CGridTileElementScrollItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridTileElementScrollItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CSummaryGridTileScrollItemProvider::`vftable';
  return this;
}
