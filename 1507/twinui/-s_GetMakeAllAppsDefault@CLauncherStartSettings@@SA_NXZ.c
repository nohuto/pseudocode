/*
 * XREFs of ?s_GetMakeAllAppsDefault@CLauncherStartSettings@@SA_NXZ @ 0x18027F1E8
 * Callers:
 *     ?OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ @ 0x18027AE20 (-OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ.c)
 *     ?s_GetEnableGlobalSearchInApps@CLauncherStartSettings@@SA_NXZ @ 0x18027F1A8 (-s_GetEnableGlobalSearchInApps@CLauncherStartSettings@@SA_NXZ.c)
 * Callees:
 *     ?_GetBool@CLauncherStartSettings@@CA_NPEBG_N@Z @ 0x18012485C (-_GetBool@CLauncherStartSettings@@CA_NPEBG_N@Z.c)
 */

char CLauncherStartSettings::s_GetMakeAllAppsDefault(void)
{
  __int64 v0; // r8
  unsigned int v1; // r9d
  char v2; // bl

  v2 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowAppsViewOnStart)
    || CLauncherStartSettings::_GetBool((const WCHAR *)L"MakeAllAppsDefault", 0, v0, v1) )
  {
    return 1;
  }
  return v2;
}
