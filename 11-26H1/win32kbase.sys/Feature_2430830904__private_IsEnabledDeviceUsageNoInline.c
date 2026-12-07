/*
 * XREFs of Feature_2430830904__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RawInputManagerInputObserverObjectCreate
 *     RawInputManagerObjectCreate
 *     RawInputManagerObjectDelete
 *     RawInputManagerObjectOpen
 * Callees:
 *     Feature_2430830904__private_IsEnabledFallback
 */

__int64 Feature_2430830904__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2430830904__private_featureState & 0x10) != 0 )
  {
    return Feature_2430830904__private_featureState & 1;
  }
  else
  {
    return Feature_2430830904__private_IsEnabledFallback((unsigned int)Feature_2430830904__private_featureState, 3);
  }
}
