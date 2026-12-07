/*
 * XREFs of Feature_NDPSfiSpring2026__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ndisMIndicateHwTimestampCapabilitiesChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKEPEAE@Z
 *     ?ndisMIndicateOffloadChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KPEAXK@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     Feature_NDPSfiSpring2026__private_IsEnabledFallback
 */

__int64 Feature_NDPSfiSpring2026__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NDPSfiSpring2026__private_featureState & 0x10) != 0 )
  {
    return Feature_NDPSfiSpring2026__private_featureState & 1;
  }
  else
  {
    return Feature_NDPSfiSpring2026__private_IsEnabledFallback(
             (unsigned int)Feature_NDPSfiSpring2026__private_featureState,
             3);
  }
}
