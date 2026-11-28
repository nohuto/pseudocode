/*
 * XREFs of ?IsPatternSupported@CGridTileElementDragProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180357790
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

char __fastcall CGridTileElementDragProvider::IsPatternSupported(struct DirectUI::Element *a1)
{
  char v1; // bl
  __int64 v2; // rax

  v1 = 0;
  v2 = element_interface_cast<IGridElement>((__int64)a1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  return v1;
}
