/*
 * XREFs of ?IsPatternSupported@CSummaryGridTileScrollItemProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180303880
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 */

bool __fastcall CSummaryGridTileScrollItemProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  return element_cast<CSummaryGridTileElement>((__int64)a1) != 0;
}
