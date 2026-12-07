/*
 * XREFs of Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IndicateDropAudit
 *     WfpAleAuditEvent
 * Callees:
 *     Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback
 */

__int64 Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 0x10) != 0 )
  {
    return Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState & 1;
  }
  else
  {
    return Feature_Netsec_WFP_Audit_Event_Enrichment__private_IsEnabledFallback(
             (unsigned int)Feature_Netsec_WFP_Audit_Event_Enrichment__private_featureState,
             3);
  }
}
