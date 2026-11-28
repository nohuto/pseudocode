/*
 * XREFs of Feature_76261690__private_IsEnabledDeviceUsageNoInline @ 0x14018B0B8
 * Callers:
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 * Callees:
 *     Feature_76261690__private_IsEnabledFallback @ 0x14018B0F4 (Feature_76261690__private_IsEnabledFallback.c)
 */

__int64 Feature_76261690__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_76261690__private_featureState & 0x10) != 0 )
    return Feature_76261690__private_featureState & 1;
  else
    return Feature_76261690__private_IsEnabledFallback((unsigned int)Feature_76261690__private_featureState, 3LL);
}
