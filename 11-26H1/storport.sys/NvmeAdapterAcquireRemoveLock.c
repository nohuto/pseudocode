/*
 * XREFs of NvmeAdapterAcquireRemoveLock
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 *     NvmeAdapterDeviceControlIrpFromNamespace
 *     NvmeAdapterPnpIrp
 *     NvmeAdapterPowerDownDevice
 *     NvmeAdapterPowerIrp
 *     NvmeAdapterPowerUpDevice
 *     NvmeAdapterQuerySystemPowerIrp
 *     NvmeAdapterSetSystemPowerIrp
 *     NvmeAdapterUpdateDynamicRegistrySettings
 *     NvmeNamespaceWaitForPendingRequestsDrain
 *     NvmePnpAsyncStartCompleteWorker
 *     RaWmiDispatchIrp
 *     StorEnableRegistryKeyNotification
 *     StorEtwResetCounters
 *     StorpLogNvmePerAdapterStatistics
 *     StorpLogStatistics
 *     StorpQueueWorkItemInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall NvmeAdapterAcquireRemoveLock(__int64 a1)
{
  return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 152)) == 0 ? 0xC0000056 : 0;
}
