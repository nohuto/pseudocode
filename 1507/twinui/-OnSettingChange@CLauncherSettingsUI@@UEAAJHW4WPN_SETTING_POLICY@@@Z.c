/*
 * XREFs of ?OnSettingChange@CLauncherSettingsUI@@UEAAJHW4WPN_SETTING_POLICY@@@Z @ 0x180452760
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z @ 0x180453338 (-_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z.c)
 *     ?_ShouldShowMobileBroadbandWarning@CLauncherSettingsUI@@AEAA_NXZ @ 0x18045352C (-_ShouldShowMobileBroadbandWarning@CLauncherSettingsUI@@AEAA_NXZ.c)
 */

__int64 __fastcall CLauncherSettingsUI::OnSettingChange(__int64 a1)
{
  CLauncherSettingsUI *v1; // rbx
  bool ShouldShowMobileBroadbandWarning; // al

  v1 = (CLauncherSettingsUI *)(a1 - 32);
  ShouldShowMobileBroadbandWarning = CLauncherSettingsUI::_ShouldShowMobileBroadbandWarning((CLauncherSettingsUI *)(a1 - 32));
  CLauncherSettingsUI::_SetElementVisible(v1, L"idTextMobileBroadbandWarning", ShouldShowMobileBroadbandWarning);
  return 0LL;
}
