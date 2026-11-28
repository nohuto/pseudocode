/*
 * XREFs of ?IsPatternSupported@CGridTileElementScrollItemProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180357830
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

bool __fastcall CGridTileElementScrollItemProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  return element_interface_cast<IGridElement>((__int64)a1) != 0;
}
