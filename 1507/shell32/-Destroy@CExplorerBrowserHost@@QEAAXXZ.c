/*
 * XREFs of ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x1803ED6A0
 * Callers:
 *     ?Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1803ED3D8 (-Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?OnDestroy@CExplorerBrowserHost@@MEAAXXZ @ 0x1803ED930 (-OnDestroy@CExplorerBrowserHost@@MEAAXXZ.c)
 *     ?OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803ED960 (-OnDestroy@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CExplorerBrowserHost::Destroy(CExplorerBrowserHost *this)
{
  __int64 *v1; // rdi
  __int64 v2; // rsi

  v1 = (__int64 *)((char *)this + 312);
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 39));
  SafeRelease<IUpdatableItemSet>(v1);
}
