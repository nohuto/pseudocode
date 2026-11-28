/*
 * XREFs of ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ @ 0x180460134
 * Callers:
 *     ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18045FC78 (-_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x180460154 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SettingsController::_SetKeyFocusVisual(SettingsController *this)
{
  *(_BYTE *)(*((_QWORD *)this + 24) + 232LL) = 1;
  SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
}
