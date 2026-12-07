/*
 * XREFs of ??1CNoiseSurfaceCache@CAccentAcrylicBlurBehind@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCNoiseSurfaceCache@CAccentAcrylicBlurBehind@@@std@@QEBAXPEAVCNoiseSurfaceCache@CAccentAcrylicBlurBehind@@@Z
 * Callees:
 *     ??1CGraphicsResourceOwner@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAccentAcrylicBlurBehind::CNoiseSurfaceCache::~CNoiseSurfaceCache(
        CAccentAcrylicBlurBehind::CNoiseSurfaceCache *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
  CGraphicsResourceOwner::~CGraphicsResourceOwner(this, v2, v3, v4);
}
