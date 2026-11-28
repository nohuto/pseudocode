/*
 * XREFs of ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801E6DD0
 * Callers:
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180021F24 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801E83D0 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 * Callees:
 *     ?_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z @ 0x1801E7178 (-_CheckSpecificPolicy@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUHKEY__@@_N@Z.c)
 */

int __fastcall CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        bool a2)
{
  int result; // eax

  result = CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(this, HKEY_LOCAL_MACHINE, a2);
  if ( result >= 0 )
    return CBrokeredLauncher::CLaunchHelper::_CheckSpecificPolicy(this, HKEY_CURRENT_USER, a2);
  return result;
}
