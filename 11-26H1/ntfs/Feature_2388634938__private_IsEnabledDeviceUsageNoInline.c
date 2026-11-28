/*
 * XREFs of Feature_2388634938__private_IsEnabledDeviceUsageNoInline @ 0x14004DC90
 * Callers:
 *     RedoPass @ 0x14029FD08 (RedoPass.c)
 * Callees:
 *     Feature_2388634938__private_IsEnabledFallback @ 0x14004DCCC (Feature_2388634938__private_IsEnabledFallback.c)
 */

__int64 Feature_2388634938__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2388634938__private_featureState & 0x10) != 0 )
    return Feature_2388634938__private_featureState & 1;
  else
    return Feature_2388634938__private_IsEnabledFallback((unsigned int)Feature_2388634938__private_featureState, 3LL);
}
