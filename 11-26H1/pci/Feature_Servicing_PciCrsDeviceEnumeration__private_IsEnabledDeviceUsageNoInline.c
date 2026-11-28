/*
 * XREFs of Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledDeviceUsageNoInline @ 0x14002A56C
 * Callers:
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 * Callees:
 *     Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledFallback @ 0x14002A5A8 (Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciCrsDeviceEnumeration__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciCrsDeviceEnumeration__private_featureState & 1;
  else
    return Feature_Servicing_PciCrsDeviceEnumeration__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciCrsDeviceEnumeration__private_featureState,
             3LL);
}
