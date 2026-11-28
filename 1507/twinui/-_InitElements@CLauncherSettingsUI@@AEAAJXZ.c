/*
 * XREFs of ?_InitElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452C78
 * Callers:
 *     ?_InitializeDUITree@CLauncherSettingsUI@@AEAAJXZ @ 0x180452FD4 (-_InitializeDUITree@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     ?_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ @ 0x18045294C (-_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElement_ShowAdminTools@CLauncherSettingsUI@@AEAAJXZ @ 0x180452AA4 (-_InitElement_ShowAdminTools@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ @ 0x180452B84 (-_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4 (-_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z @ 0x180453338 (-_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall CLauncherSettingsUI::_InitElements(CLauncherSettingsUI *this)
{
  __int64 result; // rax

  if ( LauncherPolicy::IsLauncherCustomizationDisabled(this) )
  {
    result = CLauncherSettingsUI::_SetElementVisible(this, L"idStartMenuSettings", 0);
    goto LABEL_6;
  }
  result = CLauncherSettingsUI::_InitElement_GridMaxRowCount(this);
  if ( (int)result >= 0 )
  {
    result = CLauncherSettingsUI::_InitElement_ShowMoreAPVApps(this);
    if ( (int)result >= 0 )
    {
      result = CLauncherSettingsUI::_InitElement_ShowAdminTools(this);
LABEL_6:
      if ( (int)result >= 0 )
        return CLauncherSettingsUI::_InitMobileBroadbandElements(this);
    }
  }
  return result;
}
