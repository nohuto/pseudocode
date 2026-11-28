/*
 * XREFs of ?s_GetEnableGlobalSearchInApps@CLauncherStartSettings@@SA_NXZ @ 0x18027F1A8
 * Callers:
 *     ?OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ @ 0x18027AE20 (-OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ.c)
 *     ?_OnLauncherSettingsChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294140 (-_OnLauncherSettingsChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ?_GetBool@CLauncherStartSettings@@CA_NPEBG_N@Z @ 0x18012485C (-_GetBool@CLauncherStartSettings@@CA_NPEBG_N@Z.c)
 *     ?s_GetMakeAllAppsDefault@CLauncherStartSettings@@SA_NXZ @ 0x18027F1E8 (-s_GetMakeAllAppsDefault@CLauncherStartSettings@@SA_NXZ.c)
 */

char CLauncherStartSettings::s_GetEnableGlobalSearchInApps(void)
{
  char v0; // bl
  __int64 v1; // r8
  unsigned int v2; // r9d

  v0 = 0;
  if ( CLauncherStartSettings::s_GetMakeAllAppsDefault()
    && !(unsigned int)SHWindowsPolicy(&POLID_DisableGlobalSearchOnAppsView) )
  {
    return CLauncherStartSettings::_GetBool((const WCHAR *)L"GlobalSearchInApps", 1, v1, v2);
  }
  return v0;
}
