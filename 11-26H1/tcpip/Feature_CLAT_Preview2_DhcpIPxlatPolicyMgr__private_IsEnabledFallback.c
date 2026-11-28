/*
 * XREFs of Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledFallback @ 0x1401872DC
 * Callers:
 *     Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline @ 0x1401872A0 (Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_CLAT_Preview2_DhcpIPxlatPolicyMgr__private_descriptor);
}
