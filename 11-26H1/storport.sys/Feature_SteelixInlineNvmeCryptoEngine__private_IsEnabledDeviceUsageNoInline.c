/*
 * XREFs of Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     DllInitialize
 *     FreeNvmeIceEntry
 *     FreeNvmeIceList
 *     GetNvmeIceInterface
 *     RaCallMiniportUnitControl
 *     RaidAcquireNvmeIceKeyResources
 *     RaidAdapterAcquireCryptoKeyResources
 *     RaidAdapterDevicePowerstopAdapter
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterStartDevice
 *     RaidBusEnumeratorVisitUnit
 *     RaidClearAllNvmeIceKeyTables
 *     RaidDeleteAdapter
 *     RaidGetStorageAdapterCryptoProperty
 *     RaidInitializeCryptoEngine
 *     RaidNvmeIceIoComplete
 *     RaidNvmeIceIoStart
 *     RaidReleaseNvmeIceKeyResources
 *     RaidUnitCompleteRequest
 *     RaidUnitCompleteResetRequest
 *     RaidUnitCreateDumpData
 *     RaidUnitProcessBusyRequest
 *     RaidUnitSendPoFxIdleStateToMiniport
 *     RaidUnitSendPoFxPowerRequiredToMiniport
 *     RaidUnitSendPowerToMiniport
 *     RaidUnitSubmitIrpRequest
 *     RaUnitAsyncError
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 *     RaUnitStorageDumpControl
 *     RaUnitStorageGetDumpInfoIoctl
 *     RaUnitStorageQueryPropertyIoctl
 *     RegisterForNvmeIceInterfaceCallback
 *     RemoveNvmeIceInterfaceFromList
 *     StorAllocateContiguousIoResources
 *     StorAllocateContiguousIoResourcesWithPreferredNode
 *     StorPortExtendedFunction
 *     StorPortNotification
 *     StorPortUnitActiveConditionStep1
 *     StorPortUnitIdleCondition
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledFallback
 */

__int64 Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SteelixInlineNvmeCryptoEngine__private_featureState & 0x10) != 0 )
  {
    return Feature_SteelixInlineNvmeCryptoEngine__private_featureState & 1;
  }
  else
  {
    return Feature_SteelixInlineNvmeCryptoEngine__private_IsEnabledFallback(
             (unsigned int)Feature_SteelixInlineNvmeCryptoEngine__private_featureState,
             3);
  }
}
