/*
 * XREFs of Feature_IommuStage1FaultSuppresion__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HalpIommuReportIommuFault
 *     IommupDeviceEnableSvm
 * Callees:
 *     Feature_IommuStage1FaultSuppresion__private_IsEnabledFallback
 */

__int64 Feature_IommuStage1FaultSuppresion__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IommuStage1FaultSuppresion__private_featureState & 0x10) != 0 )
  {
    return Feature_IommuStage1FaultSuppresion__private_featureState & 1;
  }
  else
  {
    return Feature_IommuStage1FaultSuppresion__private_IsEnabledFallback(
             (unsigned int)Feature_IommuStage1FaultSuppresion__private_featureState,
             3);
  }
}
