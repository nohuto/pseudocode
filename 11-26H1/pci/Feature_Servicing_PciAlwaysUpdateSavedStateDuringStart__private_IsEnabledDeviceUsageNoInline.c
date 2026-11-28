/*
 * XREFs of Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledDeviceUsageNoInline @ 0x14002AEE8
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 * Callees:
 *     Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledFallback @ 0x14002AF24 (Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_featureState & 0x10) != 0 )
    return Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_featureState & 1;
  else
    return Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_PciAlwaysUpdateSavedStateDuringStart__private_featureState,
             3LL);
}
