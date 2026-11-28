/*
 * XREFs of ?OnUnHosted@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18045E620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::OnUnHosted(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  struct DirectUI::IElementListener *v2; // rdi
  DirectUI::Element *Root; // rax

  v2 = 0LL;
  if ( this )
    v2 = (AccountsSettingsUI *)((char *)this + 192);
  Root = DirectUI::Element::GetRoot(this);
  DirectUI::Element::RemoveListener(Root, v2);
  DirectUI::Element::OnUnHosted(this, a2);
}
