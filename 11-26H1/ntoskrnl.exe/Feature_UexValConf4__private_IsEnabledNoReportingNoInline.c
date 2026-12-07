/*
 * XREFs of Feature_UexValConf4__private_IsEnabledNoReportingNoInline
 * Callers:
 *     Feature_UexValConf4_IsEnabledWithReporting
 * Callees:
 *     Feature_UexValConf4__private_IsEnabledFallback
 */

__int64 Feature_UexValConf4__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_UexValConf4__private_featureState & 2) != 0 )
  {
    return Feature_UexValConf4__private_featureState & 1;
  }
  else
  {
    return Feature_UexValConf4__private_IsEnabledFallback((unsigned int)Feature_UexValConf4__private_featureState, 0);
  }
}
