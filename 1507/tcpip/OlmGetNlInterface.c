/*
 * XREFs of OlmGetNlInterface @ 0x1C0123954
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 *     TcpOffloadAbortRequest @ 0x1C012D0EC (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012D4D8 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadForwardDatagrams @ 0x1C012D958 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C012DE90 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadReceiveReturnMiniport @ 0x1C012E600 (TcpOffloadReceiveReturnMiniport.c)
 *     TcpOffloadSendRequest @ 0x1C012E854 (TcpOffloadSendRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmGetNlInterface(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 672);
  v2 = *(_QWORD *)(v1 + 56);
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 48) + 16LL) + 24LL) == 2 )
    return *(_QWORD *)(v2 + 48);
  else
    return *(_QWORD *)(v2 + 104);
}
