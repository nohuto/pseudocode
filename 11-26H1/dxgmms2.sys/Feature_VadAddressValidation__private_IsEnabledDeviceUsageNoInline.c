/*
 * XREFs of Feature_VadAddressValidation__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ReportVadValidationError
 * Callees:
 *     Feature_VadAddressValidation__private_IsEnabledFallback
 */

__int64 Feature_VadAddressValidation__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_VadAddressValidation__private_featureState & 0x10) != 0 )
  {
    return Feature_VadAddressValidation__private_featureState & 1;
  }
  else
  {
    return Feature_VadAddressValidation__private_IsEnabledFallback(
             (unsigned int)Feature_VadAddressValidation__private_featureState,
             3);
  }
}
