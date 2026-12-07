/*
 * XREFs of Feature_2287103290__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteSymbolicLinkName
 * Callees:
 *     Feature_2287103290__private_IsEnabledFallback
 */

__int64 Feature_2287103290__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2287103290__private_featureState & 0x10) != 0 )
  {
    return Feature_2287103290__private_featureState & 1;
  }
  else
  {
    return Feature_2287103290__private_IsEnabledFallback((unsigned int)Feature_2287103290__private_featureState, 3LL);
  }
}
