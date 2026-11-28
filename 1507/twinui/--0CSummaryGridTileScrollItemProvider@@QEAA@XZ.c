/*
 * XREFs of ??0CSummaryGridTileScrollItemProvider@@QEAA@XZ @ 0x180302CE4
 * Callers:
 *     ?Create@?$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1803034A0 (-Create@-$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectU.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CSummaryGridTileScrollItemProvider *__fastcall CSummaryGridTileScrollItemProvider::CSummaryGridTileScrollItemProvider(
        CSummaryGridTileScrollItemProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CSummaryGridTileScrollItemProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CSummaryGridTileScrollItemProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CSummaryGridTileScrollItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6,CSummaryGridTileScrollItemProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &CSummaryGridTileScrollItemProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CSummaryGridTileScrollItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CSummaryGridTileScrollItemProvider::`vftable';
  return this;
}
