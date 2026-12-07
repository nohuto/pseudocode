/*
 * XREFs of ?MapTabletModeStateToShellPositionerType@ShellPositionerManager@@CA?AW4SHELL_POSITIONER_TYPE@@W4_TABLETMODESTATE@@H@Z
 * Callers:
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?OnGamingPostureChanged@ShellPositionerManager@@AEAAJH@Z
 * Callees:
 *     <none>
 */

char __fastcall ShellPositionerManager::MapTabletModeStateToShellPositionerType(int a1, int a2)
{
  if ( a2 )
  {
    return 2;
  }
  else
  {
    return a1 == 1;
  }
}
