/*
 * XREFs of ?_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ @ 0x1802EAAEC
 * Callers:
 *     ?OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802EA430 (-OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1802EAB08 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsController::_SetKeyFocusVisual(AccountsSettingsController *this)
{
  *(_BYTE *)(*((_QWORD *)this + 14) + 240LL) = 1;
  SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 14));
}
