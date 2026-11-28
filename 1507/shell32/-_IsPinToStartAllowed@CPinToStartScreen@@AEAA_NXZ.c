/*
 * XREFs of ?_IsPinToStartAllowed@CPinToStartScreen@@AEAA_NXZ @ 0x18059C304
 * Callers:
 *     ?InvokeCommand@CPinToStartScreen@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18059A730 (-InvokeCommand@CPinToStartScreen@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059ABB0 (-QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x18002EB50 (IsProcessAnExplorer.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D9B08 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

char __fastcall CPinToStartScreen::_IsPinToStartAllowed(CPinToStartScreen *this)
{
  LauncherPolicy *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( (unsigned int)IsProcessAnExplorer() )
    return !LauncherPolicy::IsLauncherCustomizationDisabled(v1);
  return v2;
}
