/*
 * XREFs of Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfInitializePhase1@@YAJXZ
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ndisIfCreateInterfaceFromPersistentStore
 *     ndisIfRegisterInterfaceEx
 *     ndisNblTrackerWatchdogWorkerRoutine
 *     ndisNsiQueuedIfBlockRodChangeNotification
 *     ndisReportTimeoutWaitingForExternalDriver
 * Callees:
 *     Feature_NDPQualitySummer26__private_IsEnabledFallback
 */

__int64 Feature_NDPQualitySummer26__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NDPQualitySummer26__private_featureState & 0x10) != 0 )
  {
    return Feature_NDPQualitySummer26__private_featureState & 1;
  }
  else
  {
    return Feature_NDPQualitySummer26__private_IsEnabledFallback(
             (unsigned int)Feature_NDPQualitySummer26__private_featureState,
             3);
  }
}
