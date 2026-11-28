/*
 * XREFs of ??1?$BasePatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06VCGridTileElementSelectionItemProxy@@@@UEAA@XZ @ 0x180356BC8
 * Callers:
 *     ??_E?$BasePatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06VCGridTileElementSelectionItemProxy@@@@UEAAPEAXI@Z @ 0x180356D40 (--_E-$BasePatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06VC.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::~BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>(
        _QWORD *a1)
{
  *a1 = &BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7>::~PatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7>(a1);
}
