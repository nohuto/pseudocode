/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x1C00B09BC
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C003E5A4 (TcpShutdownTimeWaitTcb.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B0858 (TcpDereferenceTimeWaitTcb.c)
 * Callees:
 *     TcpipTraceActivityIDStop @ 0x1C005D830 (TcpipTraceActivityIDStop.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetReleaseWeakReferencePort @ 0x1C005E404 (InetReleaseWeakReferencePort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall TcpCleanupTimeWaitTcb(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD v4[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 70) )
    InetReleaseWeakReferencePort(a1, *(_WORD *)(a1 + 74));
  v2 = *(_QWORD *)(a1 + 48);
  memset(&v4[1], 0, 0x28uLL);
  v4[0] = *(_QWORD *)(v2 + 40);
  v4[3] = *(_QWORD *)(a1 + 80);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v2 + 48) + 184LL))(v4);
  InetDereferenceAf(*(_QWORD *)(a1 + 48));
  TcpipTraceActivityIDStop(a1);
  return FsbFree(a1);
}
