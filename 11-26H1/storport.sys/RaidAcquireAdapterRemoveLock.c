/*
 * XREFs of RaidAcquireAdapterRemoveLock
 * Callers:
 *     RaidAdapterDeviceReset
 *     RaidAdapterPowerUpDevice
 *     RaidAdapterQuerySystemPowerIrp
 *     RaidAdapterUpdateDynamicRegistrySettings
 *     RaidPnPAsyncStartCompleteWorker
 *     RaUnitStorageFreeDumpInfo
 *     RaWmiDispatchIrp
 *     RemoveNvmeIceInterfaceFromList
 *     StorEnableRegistryKeyNotification
 *     StorEtwEnableCallback
 *     StorEtwResetCounters
 *     StorpLogPerAdapterStatistics
 *     StorpLogStatistics
 *     StorpQueueWorkItemInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAcquireAdapterRemoveLock(__int64 a1)
{
  return ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336)) == 0 ? 0xC0000056 : 0;
}
