/*
 * XREFs of Feature_2990431544__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EQoSpCounterSetCallback
 * Callees:
 *     Feature_2990431544__private_IsEnabledFallback
 */

__int64 Feature_2990431544__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2990431544__private_featureState & 0x10) != 0 )
  {
    return Feature_2990431544__private_featureState & 1;
  }
  else
  {
    return Feature_2990431544__private_IsEnabledFallback((unsigned int)Feature_2990431544__private_featureState, 3);
  }
}
