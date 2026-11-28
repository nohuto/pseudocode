/*
 * XREFs of ??0CSummaryGridTileGridItemProvider@@QEAA@XZ @ 0x180302BEC
 * Callers:
 *     ?Create@?$PatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180303380 (-Create@-$PatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@S.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CSummaryGridTileGridItemProvider *__fastcall CSummaryGridTileGridItemProvider::CSummaryGridTileGridItemProvider(
        CSummaryGridTileGridItemProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CSummaryGridTileGridItemProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CSummaryGridTileGridItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CGridElementGridItemProvider,IGridItemProvider,2,CGridElementGridItemProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CSummaryGridTileGridItemProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CGridElementGridItemProvider::`vftable';
  return this;
}
