/*
 * XREFs of ?PerformRegistrationsOnMainThread@CAppResolverNotifyWnd@@QEAAXXZ @ 0x18013A20C
 * Callers:
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180139698 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x1805A2038 (-ResumeNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppResolverNotifyWnd::PerformRegistrationsOnMainThread(HWND *this)
{
  HWND v1; // rcx

  v1 = *this;
  if ( v1 )
    SendNotifyMessageW(v1, 0x8005u, 0LL, 0LL);
}
