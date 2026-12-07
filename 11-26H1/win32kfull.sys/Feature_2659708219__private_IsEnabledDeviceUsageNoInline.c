/*
 * XREFs of Feature_2659708219__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 * Callees:
 *     Feature_2659708219__private_IsEnabledFallback
 */

__int64 Feature_2659708219__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2659708219__private_featureState & 0x10) != 0 )
  {
    return Feature_2659708219__private_featureState & 1;
  }
  else
  {
    return Feature_2659708219__private_IsEnabledFallback((unsigned int)Feature_2659708219__private_featureState, 3);
  }
}
