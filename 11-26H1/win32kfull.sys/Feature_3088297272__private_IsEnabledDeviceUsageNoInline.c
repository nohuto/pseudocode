/*
 * XREFs of Feature_3088297272__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callees:
 *     Feature_3088297272__private_IsEnabledFallback
 */

__int64 Feature_3088297272__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3088297272__private_featureState & 0x10) != 0 )
  {
    return Feature_3088297272__private_featureState & 1;
  }
  else
  {
    return Feature_3088297272__private_IsEnabledFallback((unsigned int)Feature_3088297272__private_featureState, 3);
  }
}
