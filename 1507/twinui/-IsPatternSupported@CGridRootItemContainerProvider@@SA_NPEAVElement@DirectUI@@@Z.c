/*
 * XREFs of ?IsPatternSupported@CGridRootItemContainerProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x1803026F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z @ 0x180301E50 (--$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z.c)
 */

bool __fastcall CGridRootItemContainerProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  return element_cast<CSubView>((__int64)a1) != 0;
}
