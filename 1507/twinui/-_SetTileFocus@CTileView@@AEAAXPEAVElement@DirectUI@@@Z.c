/*
 * XREFs of ?_SetTileFocus@CTileView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802D9840
 * Callers:
 *     ?_SetTileFocus@CTileView@@AEAAJI@Z @ 0x1802D95C0 (-_SetTileFocus@CTileView@@AEAAJI@Z.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ @ 0x1802D60C0 (-_IsTileRearrangeCurrentlyRearranging@CTileView@@AEBA_NXZ.c)
 */

void __fastcall CTileView::_SetTileFocus(CTileView *this, struct DirectUI::Element *a2)
{
  struct DirectUI::Element *AncestorElement; // rax

  if ( !(*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8)
    || CTileView::_IsTileRearrangeCurrentlyRearranging(this) )
  {
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(a2);
  }
  else
  {
    AncestorElement = _FindAncestorElement(a2, CGridGroup::s_pClassInfo);
    if ( AncestorElement )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)AncestorElement + 168LL))(AncestorElement);
  }
}
