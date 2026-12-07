/*
 * XREFs of Feature_3468637499__private_IsEnabledNoReportingNoInline
 * Callers:
 *     KiIsTsaPresent
 * Callees:
 *     Feature_3468637499__private_IsEnabledFallback
 */

__int64 Feature_3468637499__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_3468637499__private_featureState & 2) != 0 )
  {
    return Feature_3468637499__private_featureState & 1;
  }
  else
  {
    return Feature_3468637499__private_IsEnabledFallback((unsigned int)Feature_3468637499__private_featureState, 0);
  }
}
