/*
 * XREFs of WfpHashtableCreate @ 0x140128C98
 * Callers:
 *     AlepInitializeProxyMapping @ 0x140128BF8 (AlepInitializeProxyMapping.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14016EEAC (AlepInitializeConnectionPolicyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x14017A27C (WfpSetVpnTriggerSids.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14019E6B4 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecFwdStateInit @ 0x14026F7CC (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1402868C8 (IdpStateInit.c)
 *     IdpQosInit @ 0x1402871A4 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x140128CD4 (WfpHashtableCreateEx.c)
 */

__int64 WfpHashtableCreate()
{
  __int64 v0; // rax
  __int64 v1; // rbx

  v0 = WfpHashtableCreateEx(0);
  v1 = v0;
  if ( v0 )
    WfpReportError(v0, "WfpHashtableCreate");
  return v1;
}
