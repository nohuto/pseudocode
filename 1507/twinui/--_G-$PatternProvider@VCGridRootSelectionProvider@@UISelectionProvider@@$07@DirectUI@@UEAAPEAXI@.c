/*
 * XREFs of ??_G?$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@UEAAPEAXI@Z @ 0x180302170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@UEAA@XZ @ 0x180302094 (--1-$PatternProvider@VCGridRootSelectionProvider@@UISelectionProvider@@$07@DirectUI@@UEAA@XZ.c)
 */

DirectUI::RefcountBase *__fastcall DirectUI::PatternProvider<CGridRootSelectionProvider,ISelectionProvider,8>::`scalar deleting destructor'(
        DirectUI::RefcountBase *a1,
        char a2)
{
  DirectUI::PatternProvider<CGridRootSelectionProvider,ISelectionProvider,8>::~PatternProvider<CGridRootSelectionProvider,ISelectionProvider,8>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
