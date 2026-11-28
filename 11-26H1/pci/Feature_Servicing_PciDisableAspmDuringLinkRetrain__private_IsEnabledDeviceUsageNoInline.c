/*
 * XREFs of Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledDeviceUsageNoInline @ 0x140032E9C
 * Callers:
 *     ExpressBridgeSetTargetLinkSpeed @ 0x140032880 (ExpressBridgeSetTargetLinkSpeed.c)
 * Callees:
 *     Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledFallback @ 0x140032ED8 (Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_featureState & 1;
  else
    return Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciDisableAspmDuringLinkRetrain__private_featureState,
             3LL);
}
