/*
 * XREFs of ?UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x180155930
 * Callers:
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x180139D10 (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?UnregisterForNotifications@CAppResolver@@UEAAJXZ @ 0x180150660 (-UnregisterForNotifications@CAppResolver@@UEAAJXZ.c)
 * Callees:
 *     ?_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ @ 0x180138EC0 (-_UnregisterNotifyAll@CAppResolverCacheManager@@AEAAXXZ.c)
 */

__int64 __fastcall CAppResolverCacheManager::UnregisterForNotifications(CAppResolverCacheManager *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  CAppResolverCacheManager::_UnregisterNotifyAll((HWND *)this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  return 0LL;
}
