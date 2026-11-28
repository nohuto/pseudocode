/*
 * XREFs of ?OnGroupChanged@CGridContent@@UEAAXH_N@Z @ 0x18011EB90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetLayoutState@CSubView@@QEAAJH@Z @ 0x18011E408 (-SetLayoutState@CSubView@@QEAAJH@Z.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall CGridContent::OnGroupChanged(CGridContent *this, int a2, bool a3)
{
  struct DirectUI::Element *AncestorElement; // rax
  CSubView *v7; // rbp
  DirectUI::Value *Value; // rdi
  int Int; // ebx

  if ( (a2 & 4) != 0 )
  {
    if ( DirectUI::Element::GetParent(this) )
    {
      AncestorElement = _FindAncestorElement(this, CSubView::s_pClassInfo);
      v7 = AncestorElement;
      if ( AncestorElement )
      {
        *((_DWORD *)AncestorElement + 50) |= 4u;
        Value = DirectUI::Element::GetValue(AncestorElement, CSubView::LayoutStateProp, 1, 0LL);
        Int = DirectUI::Value::GetInt(Value);
        DirectUI::Value::Release(Value);
        CSubView::SetLayoutState(v7, Int + 1);
      }
    }
  }
  DirectUI::Element::OnGroupChanged(this, a2, a3);
}
