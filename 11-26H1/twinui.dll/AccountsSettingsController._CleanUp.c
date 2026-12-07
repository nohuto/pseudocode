/*
 * XREFs of ?_CleanUp@AccountsSettingsController@@AEAAXXZ
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ?OnDismissCommand@AccountsSettingsController@@QEAAJPEAUIPopupWindow@@@Z
 * Callees:
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 */

void __fastcall AccountsSettingsController::_CleanUp(AccountsSettingsController *this)
{
  __int64 v2; // rcx

  AccountsSettingsController::_StopTimers(this);
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, ((unsigned __int64)this + 48) & -(__int64)(this != 0LL));
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 104);
  }
}
