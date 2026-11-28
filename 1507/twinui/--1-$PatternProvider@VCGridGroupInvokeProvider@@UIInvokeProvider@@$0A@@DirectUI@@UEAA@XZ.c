/*
 * XREFs of ??1?$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@UEAA@XZ @ 0x180302EC4
 * Callers:
 *     ??1?$BasePatternProvider@VCSummaryGridTileInvokeProvider@@UIInvokeProvider@@$0A@VCSummaryGridTileInvokeProxy@@@@UEAA@XZ @ 0x180302DE8 (--1-$BasePatternProvider@VCSummaryGridTileInvokeProvider@@UIInvokeProvider@@$0A@VCSummaryGridTil.c)
 *     ??_E?$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@UEAAPEAXI@Z @ 0x180302FF0 (--_E-$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@UEAAPEAXI@Z.c)
 *     ??1?$BasePatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@VCGridGroupInvokeProxy@@@@UEAA@XZ @ 0x180304124 (--1-$BasePatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@VCGridGroupInvokeProxy.c)
 *     ??1?$BasePatternProvider@VCGridTileElementInvokeProvider@@UIInvokeProvider@@$0A@VCGridTileElementInvokeProxy@@@@UEAA@XZ @ 0x180356B40 (--1-$BasePatternProvider@VCGridTileElementInvokeProvider@@UIInvokeProvider@@$0A@VCGridTileElemen.c)
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x180301F7C (--1-$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ.c)
 */

void __fastcall DirectUI::PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>::~PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &DirectUI::PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable';
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 0LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
