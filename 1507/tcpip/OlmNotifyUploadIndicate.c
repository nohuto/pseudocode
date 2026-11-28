/*
 * XREFs of OlmNotifyUploadIndicate @ 0x1C012401C
 * Callers:
 *     TcpRequestReceive @ 0x1C0018D80 (TcpRequestReceive.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 *     OlmNotifyOffloadComplete @ 0x1C0123B08 (OlmNotifyOffloadComplete.c)
 *     OlmNotifyUpdate @ 0x1C0123EF4 (OlmNotifyUpdate.c)
 *     TcpOffloadAbortRequest @ 0x1C012D0EC (TcpOffloadAbortRequest.c)
 *     TcpOffloadAbortRequestComplete @ 0x1C012D1E0 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012D4D8 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012D620 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadEventHandler @ 0x1C012D730 (TcpOffloadEventHandler.c)
 *     TcpOffloadForwardComplete @ 0x1C012D840 (TcpOffloadForwardComplete.c)
 *     TcpOffloadReceiveRequest @ 0x1C012DE90 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C012E300 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequest @ 0x1C012E854 (TcpOffloadSendRequest.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012EAA0 (TcpOffloadSendRequestComplete.c)
 *     TcpUpdateComplete @ 0x1C012EFC4 (TcpUpdateComplete.c)
 * Callees:
 *     TcpInitiateUpload @ 0x1C012CFAC (TcpInitiateUpload.c)
 */

void __fastcall OlmNotifyUploadIndicate(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  KSPIN_LOCK v2; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rax

  v2 = SpinLock[84];
  if ( *(_DWORD *)(v2 + 16) == 1 )
  {
    *(_DWORD *)(v2 + 80) |= 4u;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(v2 + 16) != 2 )
  {
LABEL_8:
    KeReleaseSpinLock(SpinLock, a2);
    return;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v2 + 56) + 32LL));
  v4 = *(_QWORD *)v2;
  v5 = *(_QWORD **)(v2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || *v5 != v2 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  --*(_DWORD *)(*(_QWORD *)(v2 + 104) + 16LL);
  v6 = *(_QWORD *)(v2 + 56);
  *(_QWORD *)(v2 + 104) = 0LL;
  ++*(_DWORD *)(v6 + 352);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v2 + 56) + 32LL));
  *(_DWORD *)(v2 + 16) = 3;
  *(_DWORD *)(v2 + 156) = 0;
  TcpInitiateUpload(SpinLock);
}
