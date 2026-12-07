/*
 * XREFs of Feature_SteelixSglModeFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaidNvmeIceIoStart
 * Callees:
 *     Feature_SteelixSglModeFix__private_IsEnabledFallback
 */

__int64 Feature_SteelixSglModeFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SteelixSglModeFix__private_featureState & 0x10) != 0 )
  {
    return Feature_SteelixSglModeFix__private_featureState & 1;
  }
  else
  {
    return Feature_SteelixSglModeFix__private_IsEnabledFallback(
             (unsigned int)Feature_SteelixSglModeFix__private_featureState,
             3);
  }
}
