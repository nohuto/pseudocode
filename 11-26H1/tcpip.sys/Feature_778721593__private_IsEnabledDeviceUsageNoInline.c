/*
 * XREFs of Feature_778721593__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FseProcessIncomingMessage
 *     FseProcessIncomingMessages
 * Callees:
 *     Feature_778721593__private_IsEnabledFallback
 */

__int64 Feature_778721593__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_778721593__private_featureState & 0x10) != 0 )
  {
    return Feature_778721593__private_featureState & 1;
  }
  else
  {
    return Feature_778721593__private_IsEnabledFallback((unsigned int)Feature_778721593__private_featureState, 3);
  }
}
