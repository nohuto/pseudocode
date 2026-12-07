/*
 * XREFs of ?OnGraphicsDeviceLost@CNoiseSurfaceCache@CAccentAcrylicBlurBehind@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAccentAcrylicBlurBehind::CNoiseSurfaceCache::OnGraphicsDeviceLost(
        CAccentAcrylicBlurBehind::CNoiseSurfaceCache *this)
{
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
}
