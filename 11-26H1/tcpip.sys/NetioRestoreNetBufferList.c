/*
 * XREFs of NetioRestoreNetBufferList
 * Callers:
 *     IppFragmentGroupNetBufferListsComplete
 *     IppIpsProviderNblCompletionRoutine
 *     IppReassemblyNetBufferListsComplete
 *     IppSegmentedNblCompletionRoutine
 *     RawEndSendMessages
 *     TcpTcbReassemblyFreeNetBufferList
 * Callees:
 *     NetioRestoreNetBuffer
 */

void __fastcall NetioRestoreNetBufferList(_NET_BUFFER_LIST *a1)
{
  NET_BUFFER *i; // rbx

  for ( i = a1->FirstNetBuffer; i; i = (NET_BUFFER *)i->Link.Alignment )
  {
    NetioRestoreNetBuffer(i);
  }
}
