/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C012BDFC
 * Callers:
 *     ReleaseOffloadRequests @ 0x1C012C250 (ReleaseOffloadRequests.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C012D1E0 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012D620 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardComplete @ 0x1C012D840 (TcpOffloadForwardComplete.c)
 *     TcpOffloadReceiveHandler @ 0x1C012DB70 (TcpOffloadReceiveHandler.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C012E300 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012EAA0 (TcpOffloadSendRequestComplete.c)
 *     TcpDuplicateTcbDatagram @ 0x1C012FA08 (TcpDuplicateTcbDatagram.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C0167B70 (IppIpsProviderNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C016A7A0 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0093BC8 (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i);
}
