/*
 * XREFs of ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x1803C86B0
 * Callers:
 *     ?Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1803C83B0 (-Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?OnDestroy@CExplorerBrowserHost@@MEAAXXZ @ 0x1803C8990 (-OnDestroy@CExplorerBrowserHost@@MEAAXXZ.c)
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803C89C0 (-OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExplorerBrowserHost::Destroy(CExplorerBrowserHost *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 320);
  v2 = *((_QWORD *)this + 40);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  SafeRelease<IUpdatableItemSet>(v1);
}
