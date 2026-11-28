/*
 * XREFs of Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline @ 0x1401A22B4
 * Callers:
 *     KfdDispatchDevCtl @ 0x140147950 (KfdDispatchDevCtl.c)
 * Callees:
 *     Feature_Netsec_AuditMode_Hardening__private_IsEnabledFallback @ 0x1401A22F0 (Feature_Netsec_AuditMode_Hardening__private_IsEnabledFallback.c)
 */

__int64 Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Netsec_AuditMode_Hardening__private_featureState & 0x10) != 0 )
    return Feature_Netsec_AuditMode_Hardening__private_featureState & 1;
  else
    return Feature_Netsec_AuditMode_Hardening__private_IsEnabledFallback(
             (unsigned int)Feature_Netsec_AuditMode_Hardening__private_featureState,
             3LL);
}
