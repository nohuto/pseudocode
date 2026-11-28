/*
 * XREFs of ??_G?$BasePatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01VCSummaryGridTileGridItemProxy@@@@UEAAPEAXI@Z @ 0x180303070
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01VCSummaryGridTileGridItemProxy@@@@UEAA@XZ @ 0x180302DA4 (--1-$BasePatternProvider@VCSummaryGridTileGridItemProvider@@UIGridItemProvider@@$01VCSummaryGrid.c)
 */

_QWORD *__fastcall BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>::~BasePatternProvider<CSummaryGridTileGridItemProvider,IGridItemProvider,2,CSummaryGridTileGridItemProxy>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
