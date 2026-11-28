/*
 * XREFs of AleRequestTcpConnectionAbort @ 0x140174FBC
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     AleInspectTcpDatagram @ 0x1400125C4 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x140080020 (WfpAleReauthorizeOutboundConnection.c)
 *     AleRequestConnectionAbort @ 0x1401584D0 (AleRequestConnectionAbort.c)
 *     WfpAleHandleQueryAbort @ 0x14017638C (WfpAleHandleQueryAbort.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     AleAbortConnectionWorkQueueRoutine @ 0x140123740 (AleAbortConnectionWorkQueueRoutine.c)
 */

__int64 __fastcall AleRequestTcpConnectionAbort(__int16 a1, __int64 a2, __int16 a3, _DWORD *a4, int a5, __int16 a6)
{
  __int64 v10; // rdi
  char *v11; // rbx
  void *v13[9]; // [rsp+20h] [rbp-48h] BYREF

  v13[0] = 0LL;
  v10 = WfpPoolAllocNonPaged(56LL, 0x41656C41u, (__int64 *)v13);
  if ( v10 )
  {
    WfpPoolFree(v13);
    WfpReportError(v10, "AleRequestTcpConnectionAbort");
  }
  else
  {
    v11 = (char *)v13[0];
    *(_WORD *)v13[0] = a1;
    *((_QWORD *)v11 + 1) = a2;
    *((_WORD *)v11 + 8) = a3;
    *((_DWORD *)v11 + 9) = a5;
    *((_WORD *)v11 + 20) = a6;
    if ( a1 == 2 )
      *((_DWORD *)v11 + 5) = *a4;
    else
      *(_OWORD *)(v11 + 20) = *(_OWORD *)a4;
    if ( KeGetCurrentIrql() )
      NetioInsertWorkQueue(&abortConnectionWorkQueue, v11 + 48);
    else
      AleAbortConnectionWorkQueueRoutine((_QWORD *)v11 + 6);
  }
  return v10;
}
