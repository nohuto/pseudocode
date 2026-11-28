/*
 * XREFs of OlmDereferenceConnection @ 0x1C01235DC
 * Callers:
 *     TcpOffloadAbortRequest @ 0x1C012D0EC (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012D4D8 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012D620 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadForwardDatagrams @ 0x1C012D958 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C012DE90 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C012E854 (TcpOffloadSendRequest.c)
 *     TcpUpdateComplete @ 0x1C012EFC4 (TcpUpdateComplete.c)
 *     TcpUpdateOffload @ 0x1C012F0F4 (TcpUpdateOffload.c)
 * Callees:
 *     <none>
 */

void __fastcall OlmDereferenceConnection(__int64 a1, KIRQL a2)
{
  --*(_DWORD *)(*(_QWORD *)(a1 + 672) + 20LL);
  if ( (*(_DWORD *)(a1 + 116) & 0x4000) == 0 || *(_DWORD *)(*(_QWORD *)(a1 + 672) + 20LL) )
    KeReleaseSpinLock((PKSPIN_LOCK)a1, a2);
  else
    TcpInitiateUpload((PKSPIN_LOCK)a1);
}
