/*
 * XREFs of ??1?$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@UEAA@XZ @ 0x180302F18
 * Callers:
 *     ??1?$BasePatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05VCSummaryGridTileScrollItemProxy@@@@UEAA@XZ @ 0x180302E2C (--1-$BasePatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05VCSummary.c)
 *     ??_E?$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@UEAAPEAXI@Z @ 0x180303030 (--_E-$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@U.c)
 *     ??1?$BasePatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05VCGridGroupScrollItemProxy@@@@UEAA@XZ @ 0x180304168 (--1-$BasePatternProvider@VCGridGroupScrollItemProvider@@UIScrollItemProvider@@$05VCGridGroupScro.c)
 *     ??1?$BasePatternProvider@VCGridTileElementScrollItemProvider@@UIScrollItemProvider@@$05VCGridTileElementScrollItemProxy@@@@UEAA@XZ @ 0x180356B84 (--1-$BasePatternProvider@VCGridTileElementScrollItemProvider@@UIScrollItemProvider@@$05VCGridTil.c)
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x180301F7C (--1-$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ.c)
 */

void __fastcall DirectUI::PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>::~PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &DirectUI::PatternProvider<CGridTileElementScrollItemProvider,IScrollItemProvider,6>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable';
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 6LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
