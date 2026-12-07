/*
 * XREFs of ?Shutdown@RecentAppsCache@Discover@PenWorkspace@@QEAAXXZ
 * Callers:
 *     ?ShutdownServices@PenWorkspaceDiscoverBroker@@UEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall PenWorkspace::Discover::RecentAppsCache::Shutdown(wil::details **this)
{
  void *v2; // rdx
  _BYTE *v3; // rcx

  if ( !std::_Atomic_storage<bool,1>::load((__int64)(this + 25)) )
  {
    *v3 = 1;
    wil::details::SetEvent(this[19], v2);
    wil::handle_wait(this[18], (void *)0x1388);
    this[18] = 0LL;
  }
}
