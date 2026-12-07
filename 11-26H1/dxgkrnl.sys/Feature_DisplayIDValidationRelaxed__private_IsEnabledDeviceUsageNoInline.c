/*
 * XREFs of Feature_DisplayIDValidationRelaxed__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DisplayID_Initialize@@YAXPEAUDisplayIDObj@@PEBXI@Z
 * Callees:
 *     Feature_DisplayIDValidationRelaxed__private_IsEnabledFallback
 */

__int64 Feature_DisplayIDValidationRelaxed__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisplayIDValidationRelaxed__private_featureState & 0x10) != 0 )
  {
    return Feature_DisplayIDValidationRelaxed__private_featureState & 1;
  }
  else
  {
    return Feature_DisplayIDValidationRelaxed__private_IsEnabledFallback(
             (unsigned int)Feature_DisplayIDValidationRelaxed__private_featureState,
             3);
  }
}
