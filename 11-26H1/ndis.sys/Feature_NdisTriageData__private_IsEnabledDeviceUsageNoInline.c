/*
 * XREFs of Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisAllocateEventLog@@YAPEAUNDIS_EVENT_LOG_HANDLE__@@W4_NDIS_EVENT_LOG_SIZE@@G@Z
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 *     DriverEntry
 *     NdisFRegisterFilterDriver
 *     NdisOpenAdapterEx
 *     NdisRegisterProtocol
 *     NdisRegisterProtocolDriver
 * Callees:
 *     Feature_NdisTriageData__private_IsEnabledFallback
 */

__int64 Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NdisTriageData__private_featureState & 0x10) != 0 )
  {
    return Feature_NdisTriageData__private_featureState & 1;
  }
  else
  {
    return Feature_NdisTriageData__private_IsEnabledFallback(
             (unsigned int)Feature_NdisTriageData__private_featureState,
             3);
  }
}
