/*
 * XREFs of ?_SetKeyFocusVisual@AccountsSettingsController@@AEAAXXZ @ 0x180463BB4
 * Callers:
 *     ?_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804638C4 (-_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180463BD0 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsController::_SetKeyFocusVisual(AccountsSettingsController *this)
{
  *(_BYTE *)(*((_QWORD *)this + 14) + 232LL) = 1;
  SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 14));
}
