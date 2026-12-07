/*
 * XREFs of Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     sub_14043AE00
 *     sub_140729770
 *     sub_1408810F8
 *     sub_140A247E8
 *     sub_140A252E0
 *     sub_140A25494
 *     sub_140A26BE8
 *     sub_140A2718C
 *     sub_140B50050
 *     WbDispatchOperation
 *     WbValidateHeapExecuteCallArguments
 * Callees:
 *     Feature_WBAccessors__private_IsEnabledFallback
 */

__int64 Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_WBAccessors__private_featureState & 0x10) != 0 )
  {
    return Feature_WBAccessors__private_featureState & 1;
  }
  else
  {
    return Feature_WBAccessors__private_IsEnabledFallback((unsigned int)Feature_WBAccessors__private_featureState, 3);
  }
}
