/*
 * XREFs of ??_E?$BasePatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06VCGridTileElementSelectionItemProxy@@@@UEAAPEAXI@Z @ 0x180356D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06VCGridTileElementSelectionItemProxy@@@@UEAA@XZ @ 0x180356BC8 (--1-$BasePatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06VCG.c)
 */

_QWORD *__fastcall BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>::~BasePatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7,CGridTileElementSelectionItemProxy>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
