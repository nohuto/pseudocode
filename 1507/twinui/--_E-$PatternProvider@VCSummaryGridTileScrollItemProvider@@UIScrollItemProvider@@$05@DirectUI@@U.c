/*
 * XREFs of ??_E?$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@UEAAPEAXI@Z @ 0x180303030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@UEAA@XZ @ 0x180302F18 (--1-$PatternProvider@VCSummaryGridTileScrollItemProvider@@UIScrollItemProvider@@$05@DirectUI@@UE.c)
 */

DirectUI::RefcountBase *__fastcall DirectUI::PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>::`vector deleting destructor'(
        DirectUI::RefcountBase *a1,
        char a2)
{
  DirectUI::PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>::~PatternProvider<CSummaryGridTileScrollItemProvider,IScrollItemProvider,6>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
