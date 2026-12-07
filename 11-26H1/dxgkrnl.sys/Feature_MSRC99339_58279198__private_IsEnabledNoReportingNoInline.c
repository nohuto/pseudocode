/*
 * XREFs of Feature_MSRC99339_58279198__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     Feature_MSRC99339_58279198__private_IsEnabledFallback
 */

__int64 Feature_MSRC99339_58279198__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_MSRC99339_58279198__private_featureState & 2) != 0 )
  {
    return Feature_MSRC99339_58279198__private_featureState & 1;
  }
  else
  {
    return Feature_MSRC99339_58279198__private_IsEnabledFallback(
             (unsigned int)Feature_MSRC99339_58279198__private_featureState,
             0);
  }
}
