/*
 * XREFs of WfpHashtableCreate @ 0x1C008D230
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C008EAA4 (WfpAleInitializeRemoteEndpointTracking.c)
 *     AlepInitializeProxyMapping @ 0x1C0143814 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014AC20 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B220 (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C01F1584 (IPsecFwdStateInit.c)
 *     IdpQosInit @ 0x1C020C000 (IdpQosInit.c)
 *     IdpStateInit @ 0x1C020C08C (IdpStateInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C008D488 (WfpHashtableCreateEx.c)
 */

__int64 WfpHashtableCreate()
{
  __int64 v0; // rax
  __int64 v1; // rbx

  v0 = WfpHashtableCreateEx(0);
  v1 = v0;
  if ( v0 )
    WfpReportError(v0, (int)"WfpHashtableCreate");
  return v1;
}
