/*
 * XREFs of ??1?$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@DirectUI@@UEAA@XZ @ 0x180356C60
 * Callers:
 *     ??1?$BasePatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06VCGridTileElementSelectionItemProxy@@@@UEAA@XZ @ 0x180356BC8 (--1-$BasePatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06VCG.c)
 *     ??_G?$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@DirectUI@@UEAAPEAXI@Z @ 0x180356DC0 (--_G-$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@Direc.c)
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x180301F7C (--1-$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ.c)
 */

void __fastcall DirectUI::PatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7>::~PatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &DirectUI::PatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable';
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 7LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
