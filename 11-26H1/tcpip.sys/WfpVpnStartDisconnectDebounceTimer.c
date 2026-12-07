/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer
 * Callers:
 *     KfdDispatchDevCtl
 *     WfpDecrementTriggerCountAndQ
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 * Callees:
 *     RoReferenceEx
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_14022F63D && dword_14022F670 )
  {
    if ( RoReferenceEx(&dword_1402309B0) )
    {
      KeSetTimer(&Timer, stru_140230928, &Dpc);
      byte_14022F63D = 1;
    }
  }
}
