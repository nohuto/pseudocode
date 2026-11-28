/*
 * XREFs of ??_E?$PatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@UEAAPEAXI@Z @ 0x1803053D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$PatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@UEAA@XZ @ 0x180305334 (--1-$PatternProvider@VCGridElementGridItemProvider@@UIGridItemProvider@@$01@DirectUI@@UEAA@XZ.c)
 */

DirectUI::RefcountBase *__fastcall DirectUI::PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>::`vector deleting destructor'(
        DirectUI::RefcountBase *a1,
        char a2)
{
  DirectUI::PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>::~PatternProvider<CGridElementGridItemProvider,IGridItemProvider,2>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
