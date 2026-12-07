/*
 * XREFs of ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Shutdown@RecentAppsCache@Discover@PenWorkspace@@QEAAXXZ
 */

__int64 __fastcall PenWorkspaceDiscoverBroker::ShutdownServices(wil::details ***this, struct IProfferService *a2)
{
  PenWorkspace::Discover::RecentAppsCache::Shutdown(this[4]);
  return 0LL;
}
