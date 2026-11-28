/*
 * XREFs of ?IsPatternSupported@CGridGroupScrollItemProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180304C90
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 */

bool __fastcall CGridGroupScrollItemProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  return element_cast<CGridGroup>((__int64)a1) != 0;
}
