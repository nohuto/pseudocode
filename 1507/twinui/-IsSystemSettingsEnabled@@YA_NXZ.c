/*
 * XREFs of ?IsSystemSettingsEnabled@@YA_NXZ @ 0x18051EEFC
 * Callers:
 *     ?OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030EA10 (-OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F8960 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     IsDesktopExperiencePackInstalled @ 0x180529230 (IsDesktopExperiencePackInstalled.c)
 */

char IsSystemSettingsEnabled(void)
{
  char v0; // bl

  v0 = 1;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) == 1
    || (unsigned int)IsOS_OS_ANYSERVER() && !(unsigned int)IsDesktopExperiencePackInstalled()
    || SHTestTokenMembership(0LL, 0x222u) )
  {
    return 0;
  }
  return v0;
}
