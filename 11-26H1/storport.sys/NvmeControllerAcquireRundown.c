/*
 * XREFs of NvmeControllerAcquireRundown
 * Callers:
 *     NvmeAdapterAddController
 *     NvmeAdapterConnectControllerInternal
 *     NvmeAdapterGetControllers
 *     NvmeAdapterGetNamespaces
 *     NvmeAdapterGetNvmeControllerDiscoveryEntries
 *     NvmeAdapterStorMQAddController
 *     NvmeAdapterStorMQControllerStartInitialize
 *     NvmeAdapterStorMQRemoveController
 *     NvmeControllerCommandTimeoutDetectThread
 *     NvmeControllerStartReenumeration
 * Callees:
 *     <none>
 */

__int64 __fastcall NvmeControllerAcquireRundown(__int64 a1)
{
  return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 552)) == 0 ? 0xC0000056 : 0;
}
