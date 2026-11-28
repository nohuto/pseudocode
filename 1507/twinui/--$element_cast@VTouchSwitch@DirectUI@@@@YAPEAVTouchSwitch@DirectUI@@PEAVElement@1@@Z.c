/*
 * XREFs of ??$element_cast@VTouchSwitch@DirectUI@@@@YAPEAVTouchSwitch@DirectUI@@PEAVElement@1@@Z @ 0x180452138
 * Callers:
 *     ?_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ @ 0x18045294C (-_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElement_ShowAdminTools@CLauncherSettingsUI@@AEAAJXZ @ 0x180452AA4 (-_InitElement_ShowAdminTools@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ @ 0x180452B84 (-_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1805A0860 (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchSwitch@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804520D0 (--$IsSubclassOf@VTouchSwitch@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchSwitch>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchSwitch>(a1) )
    return a1;
  return v1;
}
