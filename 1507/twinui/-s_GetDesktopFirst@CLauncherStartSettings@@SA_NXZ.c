/*
 * XREFs of ?s_GetDesktopFirst@CLauncherStartSettings@@SA_NXZ @ 0x18012481C
 * Callers:
 *     ?_UpdateFromLauncherSettings@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x1801242F4 (-_UpdateFromLauncherSettings@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ?_OnLauncherSettingsChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294140 (-_OnLauncherSettingsChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ?_GetBool@CLauncherStartSettings@@CA_NPEBG_N@Z @ 0x18012485C (-_GetBool@CLauncherStartSettings@@CA_NPEBG_N@Z.c)
 */

char CLauncherStartSettings::s_GetDesktopFirst(void)
{
  char v0; // bl

  v0 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_DesktopAppsFirstInAppsView)
    || CLauncherStartSettings::_GetBool(L"DesktopFirst", 0) )
  {
    return 1;
  }
  return v0;
}
