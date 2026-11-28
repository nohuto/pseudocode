/*
 * XREFs of ?SetControlAccessible@CImmersiveSystemTile@@UEAAXH@Z @ 0x1801098F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveSystemTile::SetControlAccessible(DirectUI::Element **this, int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax

  v4 = StrToID(L"idActionButton");
  Descendent = DirectUI::Element::FindDescendent(this[2], v4);
  DirectUI::Element::SetAccessible(Descendent, a2 != 0);
  DirectUI::Element::SetActive(Descendent, a2 != 0 ? 0xF : 0);
  v6 = StrToID(L"idFirstName");
  v7 = DirectUI::Element::FindDescendent(this[2], v6);
  DirectUI::Element::SetAccessible(v7, a2 != 0);
  v8 = StrToID(L"idLastName");
  v9 = DirectUI::Element::FindDescendent(this[2], v8);
  DirectUI::Element::SetAccessible(v9, a2 != 0);
  v10 = StrToID(L"idUserTile");
  v11 = DirectUI::Element::FindDescendent(this[2], v10);
  DirectUI::Element::SetAccessible(v11, a2 != 0);
}
