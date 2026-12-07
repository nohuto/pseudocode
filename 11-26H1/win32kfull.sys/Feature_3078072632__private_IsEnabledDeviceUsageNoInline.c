/*
 * XREFs of Feature_3078072632__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callees:
 *     Feature_3078072632__private_IsEnabledFallback
 */

__int64 Feature_3078072632__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3078072632__private_featureState & 0x10) != 0 )
  {
    return Feature_3078072632__private_featureState & 1;
  }
  else
  {
    return Feature_3078072632__private_IsEnabledFallback((unsigned int)Feature_3078072632__private_featureState, 3);
  }
}
