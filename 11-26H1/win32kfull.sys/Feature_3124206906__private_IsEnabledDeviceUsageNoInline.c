/*
 * XREFs of Feature_3124206906__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DIBtoDIBV5@@YAPEAUBITMAPV5HEADER@@REAUtagBITMAPINFOHEADER@@K@Z
 * Callees:
 *     Feature_3124206906__private_IsEnabledFallback
 */

__int64 Feature_3124206906__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3124206906__private_featureState & 0x10) != 0 )
  {
    return Feature_3124206906__private_featureState & 1;
  }
  else
  {
    return Feature_3124206906__private_IsEnabledFallback((unsigned int)Feature_3124206906__private_featureState, 3);
  }
}
