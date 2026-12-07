/*
 * XREFs of FseWskEnqueueOp
 * Callers:
 *     FseCloseConnectionSocket
 *     FseCloseListeningSocket
 *     FseSendRequestMessage
 *     FseSendResponseMessage
 *     FseWskAcceptEvent
 *     FseWskDisconnectIrpCompletionRoutine
 *     FseWskOpStopListen
 *     InitiateClientSideNegotiationsWorkItem
 *     OnReceiveComplete
 *     OnSendComplete
 *     OnSessionConnected
 *     PtSocketClientInitialize
 * Callees:
 *     <none>
 */

int __fastcall FseWskEnqueueOp(PSLIST_ENTRY ListEntry, __int64 a2)
{
  __int64 v2; // rbx
  PSLIST_ENTRY v3; // rax

  v2 = *(__int64 *)((char *)&ListEntry[2].Next[10].Next
                  + (-(__int64)(ListEntry[2].Next->Next != 0) & 0xFFFFFFFFFFFFFF90uLL));
  *((_QWORD *)&ListEntry[1].Next + 1) = a2;
  v3 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v2, ListEntry);
  if ( !v3 )
  {
    LODWORD(v3) = KeSetEvent((PRKEVENT)(v2 + 16), 0, 0);
  }
  return (int)v3;
}
