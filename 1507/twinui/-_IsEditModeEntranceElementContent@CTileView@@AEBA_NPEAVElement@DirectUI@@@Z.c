/*
 * XREFs of ?_IsEditModeEntranceElementContent@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z @ 0x1802D5F9C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_IsEditModeEntranceElement@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z @ 0x1802D5F68 (-_IsEditModeEntranceElement@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z.c)
 */

char __fastcall CTileView::_IsEditModeEntranceElementContent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2)
{
  __int16 v4; // bx
  char v5; // di
  DirectUI::Element *v6; // r9

  v4 = StrToID(L"TileContentElement");
  v5 = 0;
  if ( DirectUI::Element::GetID(a2) == v4 && CTileView::_IsEditModeEntranceElement((CTileView *)this, this[163]) )
    return DirectUI::Element::IsDescendent(v6, a2);
  return v5;
}
