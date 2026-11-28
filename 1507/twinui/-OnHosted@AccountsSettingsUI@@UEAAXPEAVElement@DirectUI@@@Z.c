/*
 * XREFs of ?OnHosted@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180462420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsUI::OnHosted(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  struct DirectUI::IElementListener *v3; // rdi
  DirectUI::Element *Root; // rax

  DirectUI::Element::OnHosted(this, a2);
  v3 = 0LL;
  if ( this )
    v3 = (AccountsSettingsUI *)((char *)this + 192);
  Root = DirectUI::Element::GetRoot(this);
  DirectUI::Element::AddListener(Root, v3);
}
