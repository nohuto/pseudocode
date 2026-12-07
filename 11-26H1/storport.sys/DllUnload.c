/*
 * XREFs of DllUnload
 * Callers:
 *     <none>
 * Callees:
 *     Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline
 *     FreeCpuInformation
 *     FreeNvmeAuthKeyTable
 *     FreeNvmeIceList
 *     RaidFreeATADeviceIdMappings
 *     RaidFreeEnclosureIdMappings
 *     RaidSecondaryDumpDeregister
 *     StorKsrUninitialize
 *     StorpShutdownRegistryWatch
 *     StorpUnregisterShim
 *     StorpWheaRemoveErrorSource
 *     UnloadExtensionDriver
 *     wil_UninitializeFeatureStaging
 */

__int64 DllUnload()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( _InterlockedExchangeAdd(&NumDllInitialize, 0xFFFFFFFF) == 1 )
  {
    StorpUnregisterShim();
    RaidFreeEnclosureIdMappings();
    ExDeleteResourceLite(&EnclosureIdListLock);
    RaidFreeATADeviceIdMappings();
    ExDeleteResourceLite(&ATADeviceIdListLock);
    FreeNvmeIceList();
    ExDeleteResourceLite(&NvmeIceListLock);
    FreeNvmeAuthKeyTable();
    ExDeleteResourceLite(&NvmeAuthKeyTableLock);
    if ( RegWatchContext )
    {
      StorpShutdownRegistryWatch((__int64)RegWatchContext);
      ExFreePoolWithTag(RegWatchContext, 'WRaR');
      RegWatchContext = 0LL;
    }
    StorpWheaRemoveErrorSource();
    if ( (unsigned int)Feature_StorportPagingDeviceDumpData__private_IsEnabledDeviceUsageNoInline()
      && _InterlockedCompareExchange(&PagingDeviceDumpCallbackRegistered, 0, 1) == 1 )
    {
      KeDeregisterBugCheckReasonCallback(&StorPagingDeviceSecondaryCallbackRecord);
    }
    UnloadExtensionDriver(v1, v0, v2);
    StorKsrUninitialize();
    FreeCpuInformation();
    wil_UninitializeFeatureStaging();
  }
  return RaidSecondaryDumpDeregister();
}
