/*
 * XREFs of ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800B2D10
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800B2DD0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x180101A70 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1802CDD70 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 */

__int64 __fastcall CQuietHoursManager::PerformDelayedInitialization(CQuietHoursManager *this)
{
  LSTATUS v2; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( (unsigned int)IsOS_OS_ANYSERVER() )
  {
    v2 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
           0,
           0x20019u,
           &hKey);
    if ( v2 == 2
      && (v2 = RegOpenKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
                 0,
                 0x20019u,
                 &hKey),
          v2 == 2) )
    {
      CQuietHoursManager::SetQuietHoursEnabled((CQuietHoursManager *)((char *)this + 64), 0);
    }
    else if ( !v2 )
    {
      RegCloseKey(hKey);
    }
  }
  CQuietHoursManager::Refresh((CQuietHoursManager *)((char *)this + 64));
  return 0LL;
}
