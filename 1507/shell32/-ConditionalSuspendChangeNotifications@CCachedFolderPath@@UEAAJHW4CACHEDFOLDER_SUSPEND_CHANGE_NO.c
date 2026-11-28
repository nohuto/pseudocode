/*
 * XREFs of ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x18002A870
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x180024440 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x1800B9BE0 (SHChangeNotifySuspendResume.c)
 *     ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x1803D422C (-_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 */

__int64 __fastcall CCachedFolderPath::ConditionalSuspendChangeNotifications(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  int v5; // eax

  result = 1LL;
  if ( a2 )
  {
    result = CCachedFolderPath::_EnsureIDList(a1, a3);
    if ( (int)result >= 0 )
    {
      v5 = SHChangeNotifySuspendResume(1LL, *(_QWORD *)(a1 + 40), 1LL);
      *(_BYTE *)(a1 + 48) = v5 != 0;
      return v5 == 0;
    }
  }
  return result;
}
