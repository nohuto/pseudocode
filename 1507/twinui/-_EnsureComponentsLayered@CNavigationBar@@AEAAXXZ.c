/*
 * XREFs of ?_EnsureComponentsLayered@CNavigationBar@@AEAAXXZ @ 0x180442224
 * Callers:
 *     ?_Initialize@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@PEAPEAUINavigationBar@@@Z @ 0x1804424AC (-_Initialize@CNavigationBar@@AEAAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_F.c)
 * Callees:
 *     <none>
 */

void __fastcall CNavigationBar::_EnsureComponentsLayered(CNavigationBar *this)
{
  DirectUI::Element *v2; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *v5; // rax
  DirectUI::Element *v6; // rcx
  struct HGADGET__ *v7; // rax
  DirectUI::Element *v8; // rcx
  struct HGADGET__ *v9; // rax

  v2 = (DirectUI::Element *)*((_QWORD *)this + 30);
  if ( v2 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v2);
    AddLayeredRef(DisplayNode);
  }
  v4 = (DirectUI::Element *)*((_QWORD *)this + 32);
  if ( v4 )
  {
    v5 = DirectUI::Element::GetDisplayNode(v4);
    AddLayeredRef(v5);
  }
  v6 = (DirectUI::Element *)*((_QWORD *)this + 34);
  if ( v6 )
  {
    v7 = DirectUI::Element::GetDisplayNode(v6);
    AddLayeredRef(v7);
  }
  v8 = (DirectUI::Element *)*((_QWORD *)this + 14);
  if ( v8 )
  {
    v9 = DirectUI::Element::GetDisplayNode(v8);
    AddLayeredRef(v9);
  }
}
