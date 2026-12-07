/*
 * XREFs of Feature_SustainabilityFixes_FY26Q2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopEsSnapTelemetry
 * Callees:
 *     Feature_SustainabilityFixes_FY26Q2__private_IsEnabledFallback
 */

__int64 Feature_SustainabilityFixes_FY26Q2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SustainabilityFixes_FY26Q2__private_featureState & 0x10) != 0 )
  {
    return Feature_SustainabilityFixes_FY26Q2__private_featureState & 1;
  }
  else
  {
    return Feature_SustainabilityFixes_FY26Q2__private_IsEnabledFallback(
             (unsigned int)Feature_SustainabilityFixes_FY26Q2__private_featureState,
             3);
  }
}
