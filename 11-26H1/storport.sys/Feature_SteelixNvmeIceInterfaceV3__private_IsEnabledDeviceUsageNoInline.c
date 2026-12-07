/*
 * XREFs of Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AddNvmeIceInterfaceToList
 *     DllInitialize
 *     FreeNvmeIceEntry
 *     GetNvmeIceInterface
 *     RaidAdapterDevicePowerstopAdapter
 *     RaidBusEnumeratorVisitUnit
 *     RaidInitializeAdapter
 *     RaidUnitCompleteRequest
 *     RegisterForNvmeIceInterfaceCallback
 *     RemoveNvmeIceInterfaceFromList
 * Callees:
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledFallback
 */

__int64 Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SteelixNvmeIceInterfaceV3__private_featureState & 0x10) != 0 )
  {
    return Feature_SteelixNvmeIceInterfaceV3__private_featureState & 1;
  }
  else
  {
    return Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledFallback(
             (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_featureState,
             3);
  }
}
