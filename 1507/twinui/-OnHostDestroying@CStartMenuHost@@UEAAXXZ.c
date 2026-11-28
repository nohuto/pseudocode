/*
 * XREFs of ?OnHostDestroying@CStartMenuHost@@UEAAXXZ @ 0x180121A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3DC (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ @ 0x180121B88 (-_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ.c)
 */

void __fastcall CStartMenuHost::OnHostDestroying(CStartMenuHost *this)
{
  volatile int *v2; // rdx

  CStartMenuHost::_CleanupMvcComponents(this);
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease((__int64 *)this + 32, v2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
  CTileExecuteHostBase::_RemoveTasks((CStartMenuHost *)((char *)this + 104), 1u);
}
