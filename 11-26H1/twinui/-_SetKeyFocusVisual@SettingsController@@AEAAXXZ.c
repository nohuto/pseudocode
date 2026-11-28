/*
 * XREFs of ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ @ 0x1802E6D50
 * Callers:
 *     ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802E62F0 (-OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802E6D70 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SettingsController::_SetKeyFocusVisual(SettingsController *this)
{
  *(_BYTE *)(*((_QWORD *)this + 24) + 240LL) = 1;
  SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
}
