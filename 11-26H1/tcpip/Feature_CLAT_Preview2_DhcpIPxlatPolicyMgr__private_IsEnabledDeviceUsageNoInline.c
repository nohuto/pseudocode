/*
 * XREFs of Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline @ 0x1401872A0
 * Callers:
 *     IpGetAllGlobalParameters @ 0x140145140 (IpGetAllGlobalParameters.c)
 * Callees:
 *     Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledFallback @ 0x1401872DC (Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledFallback.c)
 */

__int64 Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 0x10) != 0 )
    return Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState & 1;
  else
    return Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledFallback(
             (unsigned int)Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_featureState,
             3LL);
}
