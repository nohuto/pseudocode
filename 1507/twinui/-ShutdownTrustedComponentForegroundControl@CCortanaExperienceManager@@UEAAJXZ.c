/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@CCortanaExperienceManager@@UEAAJXZ @ 0x18024FE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CCortanaExperienceManager::ShutdownTrustedComponentForegroundControl(
        CCortanaExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 79);
  return 0LL;
}
