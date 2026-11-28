/*
 * XREFs of ?OnDestroy@AccountActionsUI@@MEAAXXZ @ 0x1804648F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountActionsUI::OnDestroy(AccountActionsUI *this)
{
  DirectUI::Element *v2; // rcx
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx

  v2 = (DirectUI::Element *)*((_QWORD *)this + 36);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, (AccountActionsUI *)((char *)this + 192));
  v3 = (DirectUI::Element *)*((_QWORD *)this + 38);
  if ( v3 )
    DirectUI::Element::RemoveListener(v3, (AccountActionsUI *)((char *)this + 192));
  v4 = (DirectUI::Element *)*((_QWORD *)this + 39);
  if ( v4 )
    DirectUI::Element::RemoveListener(v4, (AccountActionsUI *)((char *)this + 192));
  v5 = (DirectUI::Element *)*((_QWORD *)this + 37);
  if ( v5 )
    DirectUI::Element::RemoveListener(v5, (AccountActionsUI *)((char *)this + 192));
  v6 = (DirectUI::Element *)*((_QWORD *)this + 40);
  if ( v6 )
    DirectUI::Element::RemoveListener(v6, (AccountActionsUI *)((char *)this + 192));
  DirectUI::Element::OnDestroy(this);
}
