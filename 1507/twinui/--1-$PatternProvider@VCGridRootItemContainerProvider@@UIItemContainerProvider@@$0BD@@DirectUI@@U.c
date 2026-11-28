/*
 * XREFs of ??1?$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@UEAA@XZ @ 0x180302040
 * Callers:
 *     ??1?$BasePatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@VCGridRootItemContainerProxy@@@@UEAA@XZ @ 0x180301FB8 (--1-$BasePatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@VCGridRo.c)
 *     ??_G?$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@UEAAPEAXI@Z @ 0x180302130 (--_G-$PatternProvider@VCGridRootItemContainerProvider@@UIItemContainerProvider@@$0BD@@DirectUI@@.c)
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x180301F7C (--1-$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ.c)
 */

void __fastcall DirectUI::PatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19>::~PatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &DirectUI::PatternProvider<CGridRootItemContainerProvider,IItemContainerProvider,19>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable';
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 19LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
