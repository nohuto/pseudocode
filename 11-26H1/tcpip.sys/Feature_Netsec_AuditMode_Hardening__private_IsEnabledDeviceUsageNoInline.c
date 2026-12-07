/*
 * XREFs of Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     Feature_Netsec_AuditMode_Hardening__private_IsEnabledFallback
 */

__int64 Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Netsec_AuditMode_Hardening__private_featureState & 0x10) != 0 )
  {
    return Feature_Netsec_AuditMode_Hardening__private_featureState & 1;
  }
  else
  {
    return Feature_Netsec_AuditMode_Hardening__private_IsEnabledFallback(
             (unsigned int)Feature_Netsec_AuditMode_Hardening__private_featureState,
             3);
  }
}
