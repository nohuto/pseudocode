/*
 * XREFs of Feature_3087429947__private_IsEnabledDeviceUsageNoInline @ 0x140170C60
 * Callers:
 *     WfpQueueFwdPacket @ 0x140142674 (WfpQueueFwdPacket.c)
 * Callees:
 *     Feature_3087429947__private_IsEnabledFallback @ 0x140170C9C (Feature_3087429947__private_IsEnabledFallback.c)
 */

__int64 Feature_3087429947__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3087429947__private_featureState & 0x10) != 0 )
    return Feature_3087429947__private_featureState & 1;
  else
    return Feature_3087429947__private_IsEnabledFallback((unsigned int)Feature_3087429947__private_featureState, 3LL);
}
