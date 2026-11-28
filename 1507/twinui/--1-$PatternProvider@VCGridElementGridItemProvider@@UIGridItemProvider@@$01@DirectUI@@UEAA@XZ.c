/*
 * XREFs of ??1?$PatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@UEAA@XZ @ 0x180305334
 * Callers:
 *     ??1?$BasePatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01VCSummaryGridTileGridItemProxy@@@@UEAA@XZ @ 0x180302DA4 (--1-$BasePatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01VCSummaryGrid.c)
 *     ??1?$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGridItemProxy@@@@UEAA@XZ @ 0x1803052F0 (--1-$BasePatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01VCGridElementGrid.c)
 *     ??_E?$PatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@UEAAPEAXI@Z @ 0x1803053D0 (--_E-$PatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@UEAAPEAXI.c)
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x180301F7C (--1-$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ.c)
 */

void __fastcall DirectUI::PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>::~PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &DirectUI::PatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable';
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 2LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
