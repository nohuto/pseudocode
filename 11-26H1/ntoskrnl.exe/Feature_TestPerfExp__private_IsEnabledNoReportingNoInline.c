/*
 * XREFs of Feature_TestPerfExp__private_IsEnabledNoReportingNoInline
 * Callers:
 *     Feature_TestPerfExp_IsEnabledWithReporting
 * Callees:
 *     Feature_TestPerfExp__private_IsEnabledFallback
 */

__int64 Feature_TestPerfExp__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_TestPerfExp__private_featureState & 2) != 0 )
  {
    return Feature_TestPerfExp__private_featureState & 1;
  }
  else
  {
    return Feature_TestPerfExp__private_IsEnabledFallback((unsigned int)Feature_TestPerfExp__private_featureState, 0);
  }
}
