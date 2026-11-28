/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180162944
 * Callers:
 *     ?OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x180162780 (-OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ??1OperationTileHost@@UEAA@XZ @ 0x1803F2440 (--1OperationTileHost@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
