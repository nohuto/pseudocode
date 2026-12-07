/*
 * XREFs of Feature_MSRC99593_58389349__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 * Callees:
 *     Feature_MSRC99593_58389349__private_IsEnabledFallback
 */

__int64 Feature_MSRC99593_58389349__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_MSRC99593_58389349__private_featureState & 2) != 0 )
  {
    return Feature_MSRC99593_58389349__private_featureState & 1;
  }
  else
  {
    return Feature_MSRC99593_58389349__private_IsEnabledFallback(
             (unsigned int)Feature_MSRC99593_58389349__private_featureState,
             0);
  }
}
