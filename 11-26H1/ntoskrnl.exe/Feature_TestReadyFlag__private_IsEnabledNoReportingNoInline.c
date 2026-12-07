/*
 * XREFs of Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline
 * Callers:
 *     CmFcDebugUpdateSystemInfo
 * Callees:
 *     Feature_TestReadyFlag__private_IsEnabledFallback
 */

__int64 Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_TestReadyFlag__private_featureState & 2) != 0 )
  {
    return Feature_TestReadyFlag__private_featureState & 1;
  }
  else
  {
    return Feature_TestReadyFlag__private_IsEnabledFallback(
             (unsigned int)Feature_TestReadyFlag__private_featureState,
             0);
  }
}
