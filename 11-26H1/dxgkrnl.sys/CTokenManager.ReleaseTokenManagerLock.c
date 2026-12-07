/*
 * XREFs of ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 * Callers:
 *     ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 *     ?AddUnBindToken@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 *     ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?ResetAdapterCollection@CTokenManager@@UEAAXXZ
 *     ?Retire@CCompositionFrame@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 *     ?UnlockIfNotTokenThread@CTokenManager@@UEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CTokenManager::ReleaseTokenManagerLock(CTokenManager *this)
{
  *((_QWORD *)this + 12) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
}
