/*
 * XREFs of ??_G?$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@DirectUI@@UEAAPEAXI@Z @ 0x180356DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@DirectUI@@UEAA@XZ @ 0x180356C60 (--1-$PatternProvider@VCGridTileElementSelectionItemProvider@@UISelectionItemProvider@@$06@Direct.c)
 */

DirectUI::RefcountBase *__fastcall DirectUI::PatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7>::`scalar deleting destructor'(
        DirectUI::RefcountBase *a1,
        char a2)
{
  DirectUI::PatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7>::~PatternProvider<CGridTileElementSelectionItemProvider,ISelectionItemProvider,7>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
