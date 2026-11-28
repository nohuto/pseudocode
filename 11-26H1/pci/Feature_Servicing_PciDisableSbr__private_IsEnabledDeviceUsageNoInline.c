/*
 * XREFs of Feature_Servicing_PciDisableSbr__private_IsEnabledDeviceUsageNoInline @ 0x140030B14
 * Callers:
 *     PciIsSecondaryBusResetSupported @ 0x14007CD28 (PciIsSecondaryBusResetSupported.c)
 * Callees:
 *     Feature_Servicing_PciDisableSbr__private_IsEnabledFallback @ 0x140030B50 (Feature_Servicing_PciDisableSbr__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciDisableSbr__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciDisableSbr__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciDisableSbr__private_featureState & 1;
  else
    return Feature_Servicing_PciDisableSbr__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciDisableSbr__private_featureState,
             3LL);
}
