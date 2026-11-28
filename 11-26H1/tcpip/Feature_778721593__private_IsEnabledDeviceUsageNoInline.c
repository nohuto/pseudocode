/*
 * XREFs of Feature_778721593__private_IsEnabledDeviceUsageNoInline @ 0x1401C079C
 * Callers:
 *     FseProcessIncomingMessage @ 0x1401C0924 (FseProcessIncomingMessage.c)
 *     FseProcessIncomingMessages @ 0x1401C0A4C (FseProcessIncomingMessages.c)
 * Callees:
 *     Feature_778721593__private_IsEnabledFallback @ 0x1401C07D8 (Feature_778721593__private_IsEnabledFallback.c)
 */

__int64 Feature_778721593__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_778721593__private_featureState & 0x10) != 0 )
    return Feature_778721593__private_featureState & 1;
  else
    return Feature_778721593__private_IsEnabledFallback((unsigned int)Feature_778721593__private_featureState, 3LL);
}
