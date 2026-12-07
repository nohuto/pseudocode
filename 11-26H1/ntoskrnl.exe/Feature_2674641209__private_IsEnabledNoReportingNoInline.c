/*
 * XREFs of Feature_2674641209__private_IsEnabledNoReportingNoInline
 * Callers:
 *     KiApplyProcessorErrata
 * Callees:
 *     Feature_2674641209__private_IsEnabledFallback
 */

__int64 Feature_2674641209__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_2674641209__private_featureState & 2) != 0 )
  {
    return Feature_2674641209__private_featureState & 1;
  }
  else
  {
    return Feature_2674641209__private_IsEnabledFallback((unsigned int)Feature_2674641209__private_featureState, 0);
  }
}
