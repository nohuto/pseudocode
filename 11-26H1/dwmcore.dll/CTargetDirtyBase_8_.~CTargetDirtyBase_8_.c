/*
 * XREFs of ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 * Callers:
 *     ??1CDDARenderTarget@@UEAA@XZ
 *     ??1CDDisplayRenderTarget@@MEAA@XZ
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 *     ??1COffScreenRenderTarget@@MEAA@XZ
 *     ??1CRemoteAppRenderTarget@@MEAA@XZ
 *     ??1CRemoteRenderTarget@@MEAA@XZ
 * Callees:
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??R?$default_delete@VCRegion@@@std@@QEBAXPEAVCRegion@@@Z
 */

void __fastcall CTargetDirtyBase<8>::~CTargetDirtyBase<8>(__int64 a1)
{
  __int64 v2; // rcx
  FastRegion::CRegion **v3; // rdx

  COcclusionContext::~COcclusionContext((COcclusionContext *)(a1 + 472));
  v3 = *(FastRegion::CRegion ***)(a1 + 464);
  if ( v3 )
  {
    std::default_delete<CRegion>::operator()(v2, v3);
  }
}
