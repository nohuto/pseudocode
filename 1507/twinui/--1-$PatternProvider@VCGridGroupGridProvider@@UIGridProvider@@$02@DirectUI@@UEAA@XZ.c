/*
 * XREFs of ??1?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@UEAA@XZ @ 0x180302E70
 * Callers:
 *     ??1?$BasePatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02VCSummaryGridRootGridProxy@@@@UEAA@XZ @ 0x180302D60 (--1-$BasePatternProvider@VCSummaryGridRootGridProvider@@UIGridProvider@@$02VCSummaryGridRootGrid.c)
 *     ??_G?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@UEAAPEAXI@Z @ 0x180302FB0 (--_G-$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@UEAAPEAXI@Z.c)
 *     ??1?$BasePatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02VCGridGroupGridProxy@@@@UEAA@XZ @ 0x1803040E0 (--1-$BasePatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02VCGridGroupGridProxy@@@@UEA.c)
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x180301F7C (--1-$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ.c)
 */

void __fastcall DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::~PatternProvider<CGridGroupGridProvider,IGridProvider,3>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &DirectUI::PatternProvider<CSummaryGridRootGridProvider,IGridProvider,3>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable';
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 3LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
