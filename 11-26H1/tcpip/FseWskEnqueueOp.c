/*
 * XREFs of FseWskEnqueueOp @ 0x1401BFC78
 * Callers:
 *     PtSocketClientInitialize @ 0x1401BCF90 (PtSocketClientInitialize.c)
 *     FseCloseListeningSocket @ 0x1401BD420 (FseCloseListeningSocket.c)
 *     FseWskAcceptEvent @ 0x1401BD510 (FseWskAcceptEvent.c)
 *     FseWskOpStopListen @ 0x1401BDA70 (FseWskOpStopListen.c)
 *     FseCloseConnectionSocket @ 0x1401BF7E0 (FseCloseConnectionSocket.c)
 *     FseWskDisconnectIrpCompletionRoutine @ 0x1401BFBD0 (FseWskDisconnectIrpCompletionRoutine.c)
 *     FseSendRequestMessage @ 0x1401C101C (FseSendRequestMessage.c)
 *     FseSendResponseMessage @ 0x1401C1374 (FseSendResponseMessage.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1401C1580 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnReceiveComplete @ 0x1401C18FC (OnReceiveComplete.c)
 *     OnSendComplete @ 0x1401C19C8 (OnSendComplete.c)
 *     OnSessionConnected @ 0x1401C1B5C (OnSessionConnected.c)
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
    LODWORD(v3) = KeSetEvent((PRKEVENT)(v2 + 16), 0, 0);
  return (int)v3;
}
