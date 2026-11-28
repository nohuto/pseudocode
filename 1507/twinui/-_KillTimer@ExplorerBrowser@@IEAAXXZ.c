/*
 * XREFs of ?_KillTimer@ExplorerBrowser@@IEAAXXZ @ 0x18043B084
 * Callers:
 *     ??_EExplorerBrowser@@UEAAPEAXI@Z @ 0x18043AAA0 (--_EExplorerBrowser@@UEAAPEAXI@Z.c)
 *     ?NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ @ 0x18043ACD0 (-NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ.c)
 *     ?_TimerCallback@ExplorerBrowser@@IEAAXXZ @ 0x18043B0B4 (-_TimerCallback@ExplorerBrowser@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ExplorerBrowser::_KillTimer(ExplorerBrowser *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 27);
  if ( v2 )
  {
    DeleteHandle(v2);
    *((_QWORD *)this + 27) = 0LL;
  }
}
