/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C014C8E4
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A288 (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C014A9E8 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C014AA70 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C014AAF8 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014AC20 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014AFCC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C014B220 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C01CA8E1 && dword_1C01CA8F0 )
  {
    if ( RoReferenceEx(&dword_1C01C7FA0) )
    {
      KeSetTimer(&Timer, stru_1C01CA8D0, &Dpc);
      byte_1C01CA8E1 = 1;
    }
  }
}
