/*
 * XREFs of ??1?$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@UEAA@XZ @ 0x180302094
 * Callers:
 *     ??1?$BasePatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07VCGridRootSelectionProxy@@@@UEAA@XZ @ 0x180301FFC (--1-$BasePatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07VCGridRootSelectio.c)
 *     ??_G?$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@UEAAPEAXI@Z @ 0x180302170 (--_G-$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@UEAAPEAXI@.c)
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x180301F7C (--1-$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ.c)
 */

void __fastcall DirectUI::PatternProvider<CGridRootSelectionProvider,ISelectionProvider,8>::~PatternProvider<CGridRootSelectionProvider,ISelectionProvider,8>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &DirectUI::PatternProvider<CGridRootSelectionProvider,ISelectionProvider,8>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable';
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 8LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
