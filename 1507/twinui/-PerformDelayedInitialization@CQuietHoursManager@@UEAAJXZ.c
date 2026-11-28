/*
 * XREFs of ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800F8580
 * Callers:
 *     <none>
 * Callees:
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x1800F8380 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F8960 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x18012BF80 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 */

__int64 __fastcall CQuietHoursManager::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  LSTATUS v2; // edi
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)IsOS_OS_ANYSERVER() )
  {
    v2 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
           0,
           0x20019u,
           &hKey);
    if ( v2 == 2 )
    {
      v2 = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
             0,
             0x20019u,
             &hKey);
      if ( v2 == 2 )
        CQuietHoursManager::SetQuietHoursEnabled((CQuietHoursManager *)&this[6], 0);
    }
    if ( !v2 )
      RegCloseKey(hKey);
  }
  CQuietHoursManager::Refresh(this + 6);
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(
      0LL,
      12480LL,
      BYTE5(this[13].Ptr) & 1 | (2
                               * (BYTE6(this[13].Ptr) & 1 | (2
                                                           * ((__int64)this[16].Ptr & 0x7FF | ((unsigned __int16)(WORD1(this[16].Ptr) & 0x7FF) << 11))))));
  return 0LL;
}
