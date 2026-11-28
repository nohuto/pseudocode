/*
 * XREFs of ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1802EA7EC
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802E9CD0 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x1802EA240 (-OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1800C7E6C (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1802EB000 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::_CleanUp(DirectUI::Element **this)
{
  DirectUI::Element *v2; // rcx

  AccountsSettingsController::_StopTimers((AccountsSettingsController *)this);
  v2 = this[14];
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(
      v2,
      (struct DirectUI::IElementListener *)((unsigned __int64)(this + 6) & -(__int64)(this != 0LL)));
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)(this + 13));
  }
}
