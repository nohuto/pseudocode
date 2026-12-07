/*
 * XREFs of ?SendNetBufferListsCompleteDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NdisFSendNetBufferListsComplete
 */

void __fastcall SendNetBufferListsCompleteDummyHandler(
        _QWORD *NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferList,
        ULONG SendCompleteFlags)
{
  if ( *(_BYTE *)NdisFilterHandle != 5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ++NdisFilterHandle[117];
  NdisFSendNetBufferListsComplete(NdisFilterHandle, NetBufferList, SendCompleteFlags);
}
