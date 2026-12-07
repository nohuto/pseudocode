/*
 * XREFs of Feature_Servicing_UnexpectedWakeInterrupt__private_IsEnabledNoReportingNoInline
 * Callers:
 *     KeInitializeInterruptEx
 * Callees:
 *     Feature_Servicing_UnexpectedWakeInterrupt__private_IsEnabledFallback
 */

__int64 Feature_Servicing_UnexpectedWakeInterrupt__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_Servicing_UnexpectedWakeInterrupt__private_featureState & 2) != 0 )
  {
    return Feature_Servicing_UnexpectedWakeInterrupt__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_UnexpectedWakeInterrupt__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_UnexpectedWakeInterrupt__private_featureState,
             0);
  }
}
