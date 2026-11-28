/*
 * XREFs of ?OnGroupChanged@CGridTower@@UEAAXH_N@Z @ 0x1802EB180
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?ScheduleDuiLayout@CSubView@@QEAAXW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x1801BCAAC (-ScheduleDuiLayout@CSubView@@QEAAXW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?_UpdateClipping@CGridTower@@AEAAX_N@Z @ 0x1802EBF44 (-_UpdateClipping@CGridTower@@AEAAX_N@Z.c)
 *     ?_UpdateCustomHitTesting@CGridTower@@AEAAXXZ @ 0x1802EC078 (-_UpdateCustomHitTesting@CGridTower@@AEAAXXZ.c)
 */

void __fastcall CGridTower::OnGroupChanged(CGridTower *this, int a2, bool a3)
{
  DirectUI::Element *AncestorElement; // rax

  if ( (a2 & 4) != 0 && DirectUI::Element::GetParent(this) )
  {
    AncestorElement = _FindAncestorElement(this, CSubView::s_pClassInfo);
    if ( AncestorElement )
      CSubView::ScheduleDuiLayout(AncestorElement, 4);
    CGridTower::_UpdateCustomHitTesting(this);
  }
  DirectUI::Element::OnGroupChanged(this, a2, a3);
  if ( DirectUI::Element::IsHosted(this) )
    CGridTower::_UpdateClipping(this, 0);
}
