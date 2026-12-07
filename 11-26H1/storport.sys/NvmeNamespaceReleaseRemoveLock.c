/*
 * XREFs of NvmeNamespaceReleaseRemoveLock
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 *     NvmeNamespaceSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

void __fastcall NvmeNamespaceReleaseRemoveLock(__int64 a1)
{
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120));
}
