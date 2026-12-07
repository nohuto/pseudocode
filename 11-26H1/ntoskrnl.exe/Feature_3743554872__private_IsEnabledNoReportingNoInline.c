/*
 * XREFs of Feature_3743554872__private_IsEnabledNoReportingNoInline
 * Callers:
 *     MiPropagateFaultPacketFields
 * Callees:
 *     Feature_3743554872__private_IsEnabledFallback
 */

__int64 Feature_3743554872__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_3743554872__private_featureState & 2) != 0 )
  {
    return Feature_3743554872__private_featureState & 1;
  }
  else
  {
    return Feature_3743554872__private_IsEnabledFallback((unsigned int)Feature_3743554872__private_featureState, 0LL);
  }
}
