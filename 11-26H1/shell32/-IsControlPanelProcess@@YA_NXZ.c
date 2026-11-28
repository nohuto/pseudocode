/*
 * XREFs of ?IsControlPanelProcess@@YA_NXZ @ 0x1803032DC
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1801ACFA0 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 *     ?_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180306840 (-_CanToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     <none>
 */

bool IsControlPanelProcess(void)
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 6;
}
