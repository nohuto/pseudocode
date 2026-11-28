/*
 * XREFs of ?IsPatternSupported@CSummaryGridRootGridProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180303840
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCSummaryGridRoot@@@@YAPEAVCSummaryGridRoot@@PEAVElement@DirectUI@@@Z @ 0x180302B3C (--$element_cast@VCSummaryGridRoot@@@@YAPEAVCSummaryGridRoot@@PEAVElement@DirectUI@@@Z.c)
 */

bool __fastcall CSummaryGridRootGridProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  return element_cast<CSummaryGridRoot>((__int64)a1) != 0;
}
