/*
 * XREFs of ?IsSystemSettingsEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FD20
 * Callers:
 *     <none>
 * Callees:
 *     SHTestTokenMembership @ 0x1800BC530 (SHTestTokenMembership.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800BD900 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     IsDesktopExperiencePackInstalled @ 0x1805847F8 (IsDesktopExperiencePackInstalled.c)
 */

__int64 __fastcall SystemSettings::Environment::IsSystemSettingsEnabled(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx

  v3 = 1;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) == 1
    || (unsigned int)IsOS_OS_ANYSERVER() && !(unsigned int)IsDesktopExperiencePackInstalled(v5, v4)
    || SHTestTokenMembership(0LL, 0x222u) )
  {
    v3 = 0;
  }
  *(_BYTE *)this = v3;
  return 0LL;
}
