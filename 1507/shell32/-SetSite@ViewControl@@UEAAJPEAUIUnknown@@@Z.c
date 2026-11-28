/*
 * XREFs of ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x1800FD6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1800FD390 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800FD56C (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 */

__int64 __fastcall ViewControl::SetSite(IUnknown **this, struct IUnknown *a2)
{
  struct DirectUI::IElementListener *v2; // rbx
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax

  v2 = 0LL;
  if ( this[1] )
    ViewControl::_ConnectToView(this - 25, 0);
  IUnknown_Set(this + 1, a2);
  if ( a2 )
  {
    ViewControl::_ConnectToView(this - 25, 1);
    ViewControl::_UpdateIcon(this - 25);
    if ( this != (IUnknown **)200 )
      v2 = (struct DirectUI::IElementListener *)(this + 3);
    v10 = StrToID(L"ActionButton", v9);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 25), v10);
    DirectUI::Element::AddListener(Descendent, v2);
  }
  else
  {
    if ( this != (IUnknown **)200 )
      v2 = (struct DirectUI::IElementListener *)(this + 3);
    v6 = StrToID(L"ActionButton", v5);
    v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 25), v6);
    DirectUI::Element::RemoveListener(v7, v2);
  }
  return 0LL;
}
