/*
 * XREFs of ?ReleaseProcessAdapterInfoLock@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 * Callers:
 *     AddDmaBufferToPool
 *     RemoveDmaBufferFromPool
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_PROCESS_ADAPTER_INFO::ReleaseProcessAdapterInfoLock(VIDMM_PROCESS_ADAPTER_INFO *this)
{
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  KeLeaveCriticalRegion();
}
