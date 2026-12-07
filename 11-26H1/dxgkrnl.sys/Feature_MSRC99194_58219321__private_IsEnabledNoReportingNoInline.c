/*
 * XREFs of Feature_MSRC99194_58219321__private_IsEnabledNoReportingNoInline
 * Callers:
 *     NtDxgkCreateNativeFenceInternal
 * Callees:
 *     Feature_MSRC99194_58219321__private_IsEnabledFallback
 */

__int64 Feature_MSRC99194_58219321__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_MSRC99194_58219321__private_featureState & 2) != 0 )
  {
    return Feature_MSRC99194_58219321__private_featureState & 1;
  }
  else
  {
    return Feature_MSRC99194_58219321__private_IsEnabledFallback(
             (unsigned int)Feature_MSRC99194_58219321__private_featureState,
             0);
  }
}
