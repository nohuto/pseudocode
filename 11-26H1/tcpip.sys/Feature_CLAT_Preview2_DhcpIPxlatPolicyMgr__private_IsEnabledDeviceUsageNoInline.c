/*
 * XREFs of Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IpGetAllGlobalParameters
 * Callees:
 *     Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledFallback
 */

__int64 Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 0x10) != 0 )
  {
    return Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 1;
  }
  else
  {
    return Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledFallback(
             (unsigned int)Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState,
             3);
  }
}
