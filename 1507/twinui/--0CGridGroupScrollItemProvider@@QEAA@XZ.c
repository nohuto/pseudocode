/*
 * XREFs of ??0CGridGroupScrollItemProvider@@QEAA@XZ @ 0x180303FD0
 * Callers:
 *     ?Create@?$PatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180304710 (-Create@-$PatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@SAJ.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridGroupScrollItemProvider *__fastcall CGridGroupScrollItemProvider::CGridGroupScrollItemProvider(
        CGridGroupScrollItemProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridGroupScrollItemProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CGridGroupScrollItemProvider,IScrollItemProvider,6,CGridGroupScrollItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridGroupScrollItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CGridGroupScrollItemProvider,IScrollItemProvider,6,CGridGroupScrollItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridGroupScrollItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CSummaryGridTileScrollItemProvider::`vftable';
  return this;
}
