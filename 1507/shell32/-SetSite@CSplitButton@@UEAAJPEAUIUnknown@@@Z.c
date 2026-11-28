/*
 * XREFs of ?SetSite@CSplitButton@@UEAAJPEAUIUnknown@@@Z @ 0x18010EB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplitButton::SetSite(IUnknown **this, struct IUnknown *a2)
{
  struct DirectUI::IElementListener *v2; // rbx
  DirectUI::Element *v3; // rbp
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax

  v2 = 0LL;
  v3 = (DirectUI::Element *)(this - 25);
  if ( a2 )
  {
    if ( this != (IUnknown **)200 )
      v2 = (struct DirectUI::IElementListener *)(this + 2);
    v9 = StrToID(L"ActionButton", a2);
    Descendent = DirectUI::Element::FindDescendent(v3, v9);
    DirectUI::Element::AddListener(Descendent, v2);
  }
  else
  {
    if ( this != (IUnknown **)200 )
      v2 = (struct DirectUI::IElementListener *)(this + 2);
    v6 = StrToID(L"ActionButton", 0LL);
    v7 = DirectUI::Element::FindDescendent(v3, v6);
    DirectUI::Element::RemoveListener(v7, v2);
  }
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
