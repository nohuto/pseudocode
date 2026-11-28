/*
 * XREFs of TcpCleanupTimeWaitTcb @ 0x14016688C
 * Callers:
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceCompartmentAf @ 0x140066470 (_InetDereferenceCompartmentAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetReleaseWeakReferencePort @ 0x1400C16D0 (InetReleaseWeakReferencePort.c)
 *     TcpipTraceActivityIDStop @ 0x1400F1800 (TcpipTraceActivityIDStop.c)
 */

PVOID __fastcall TcpCleanupTimeWaitTcb(__int64 P)
{
  __int64 *CompartmentContext; // rax
  PVOID result; // rax

  if ( *(_BYTE *)(P + 74) )
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(P + 128));
    InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(P + 78));
  }
  InetDereferenceLocalAddressAf(*(_QWORD *)(P + 48), *(_QWORD *)(P + 88));
  InetDereferenceCompartmentAf(*(_QWORD *)(P + 48), *(_QWORD *)(P + 128));
  InetDereferenceAf(*(_QWORD **)(P + 48));
  TcpipTraceActivityIDStop(P);
  ExFreePoolWithTag((PVOID)P, 0x57546354u);
  result = TcpipGlobalInterlockedPerProcCountersEx;
  _InterlockedIncrement64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 2);
  return result;
}
