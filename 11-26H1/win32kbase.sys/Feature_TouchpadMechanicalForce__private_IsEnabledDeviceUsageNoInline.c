/*
 * XREFs of Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     _GetPrecisionTouchPadConfiguration
 *     RIMAllocateHidDesc
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     Feature_TouchpadMechanicalForce__private_IsEnabledFallback
 */

__int64 Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TouchpadMechanicalForce__private_featureState & 0x10) != 0 )
  {
    return Feature_TouchpadMechanicalForce__private_featureState & 1;
  }
  else
  {
    return Feature_TouchpadMechanicalForce__private_IsEnabledFallback(
             (unsigned int)Feature_TouchpadMechanicalForce__private_featureState,
             3);
  }
}
