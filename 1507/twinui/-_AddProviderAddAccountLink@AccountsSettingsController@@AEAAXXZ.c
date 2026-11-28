/*
 * XREFs of ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x1804637FC
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180463BD0 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18046277C (-ShowProviderAddAccountLink@AccountsSettingsUI@@QEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::_AddProviderAddAccountLink(AccountsSettingsController *this)
{
  bool v2; // zf
  DirectUI::Element *v3; // rcx

  if ( !*((_BYTE *)this + 232)
    && *((_BYTE *)this + 156)
    && AccountsSettingsUI::ShowProviderAddAccountLink(
         *((AccountsSettingsUI **)this + 14),
         (struct DirectUI::Element **)this + 12) >= 0 )
  {
    v2 = *((_QWORD *)this + 11) == 0LL;
    v3 = (DirectUI::Element *)*((_QWORD *)this + 12);
    *((_QWORD *)this + 10) = v3;
    if ( v2 )
      *((_QWORD *)this + 11) = v3;
    DirectUI::Element::AddListener(v3, (AccountsSettingsController *)((char *)this + 48));
  }
}
