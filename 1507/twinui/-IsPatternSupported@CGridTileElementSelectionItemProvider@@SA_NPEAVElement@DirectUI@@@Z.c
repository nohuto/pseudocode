/*
 * XREFs of ?IsPatternSupported@CGridTileElementSelectionItemProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180357850
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 */

char __fastcall CGridTileElementSelectionItemProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  char v1; // bl
  __int64 v2; // rax

  v1 = 0;
  v2 = element_interface_cast<IBaseTileElement>((__int64)a1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 88LL))(v2);
  return v1;
}
