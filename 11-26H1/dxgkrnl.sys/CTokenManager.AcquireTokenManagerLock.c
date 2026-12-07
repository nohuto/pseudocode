/*
 * XREFs of ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 * Callers:
 *     ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 *     ?AddUnBindToken@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 *     ?DeleteAllTokens@CTokenManager@@UEAAXXZ
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?InitAdapterCollection@CTokenManager@@IEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     ?Release@CCompositionFrame@@UEAAJXZ
 *     ?ResetAdapterCollection@CTokenManager@@UEAAXXZ
 *     ?Retire@CCompositionFrame@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 * Callees:
 *     <none>
 */

void __fastcall CTokenManager::AcquireTokenManagerLock(CTokenManager *this)
{
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 11, 0);
  *((_QWORD *)this + 12) = KeGetCurrentThread();
}
