/*
 * XREFs of ?Destroy@CExplorerBrowserHost@@QEAAXXZ
 * Callers:
 *     ?Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?OnDestroy@CExplorerBrowserHost@@MEAAXXZ
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExplorerBrowserHost::Destroy(CExplorerBrowserHost *this)
{
  IUnknown *v1; // rbx
  __int64 v2; // rcx

  v1 = (IUnknown *)((char *)this + 320);
  v2 = *((_QWORD *)this + 40);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>(v1);
}
