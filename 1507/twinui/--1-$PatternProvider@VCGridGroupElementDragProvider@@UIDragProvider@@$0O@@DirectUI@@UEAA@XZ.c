/*
 * XREFs of ??1?$PatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@UEAA@XZ @ 0x180356C0C
 * Callers:
 *     ??1?$BasePatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@VCGridGroupElementDragProxy@@@@UEAA@XZ @ 0x18030409C (--1-$BasePatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@VCGridGroupElementD.c)
 *     ??1?$BasePatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@VCGridTileElementDragProxy@@@@UEAA@XZ @ 0x180356AFC (--1-$BasePatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@VCGridTileElementDra.c)
 *     ??_E?$PatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@UEAAPEAXI@Z @ 0x180356D80 (--_E-$PatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ @ 0x180301F7C (--1-$AutoReleasePointer@VElementProvider@DirectUI@@@DirectUI@@QEAA@XZ.c)
 */

void __fastcall DirectUI::PatternProvider<CGridGroupElementDragProvider,IDragProvider,14>::~PatternProvider<CGridGroupElementDragProvider,IDragProvider,14>(
        DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = &DirectUI::PatternProvider<CGridTileElementDragProvider,IDragProvider,14>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)a1 + 2) = &StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::`vftable';
  DirectUI::ElementProvider::TossPatternProvider(*((_QWORD *)a1 + 3), 14LL);
  DirectUI::AutoReleasePointer<DirectUI::ElementProvider>::~AutoReleasePointer<DirectUI::ElementProvider>((__int64)a1 + 24);
  DirectUI::RefcountBase::~RefcountBase(a1);
}
