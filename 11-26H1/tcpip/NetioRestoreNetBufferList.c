/*
 * XREFs of NetioRestoreNetBufferList @ 0x140006DF0
 * Callers:
 *     RawEndSendMessages @ 0x140006678 (RawEndSendMessages.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x140006C40 (IppIpsProviderNblCompletionRoutine.c)
 *     IppReassemblyNetBufferListsComplete @ 0x140006D00 (IppReassemblyNetBufferListsComplete.c)
 *     TcpTcbReassemblyFreeNetBufferList @ 0x140006D60 (TcpTcbReassemblyFreeNetBufferList.c)
 *     IppSegmentedNblCompletionRoutine @ 0x14012B770 (IppSegmentedNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x140198C20 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140007050 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx
  __int64 result; // rax

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    result = NetioRestoreNetBuffer(i);
  return result;
}
