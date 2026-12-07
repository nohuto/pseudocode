/*
 * XREFs of TcpCleanupTimeWaitTcb
 * Callers:
 *     TcpDereferenceTimeWaitTcb
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     InetDereferenceLocalAddressAf
 *     InetGetCompartmentContext
 *     InetReleaseWeakReferencePort
 *     TcpipTraceActivityIDStop
 */

PVOID __fastcall TcpCleanupTimeWaitTcb(__int64 P)
{
  __int64 *CompartmentContext; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  PVOID result; // rax

  if ( *(_BYTE *)(P + 74) )
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(P + 128));
    InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(P + 78));
  }
  InetDereferenceLocalAddressAf(*(_QWORD *)(P + 48), *(_QWORD *)(P + 88));
  InetDereferenceCompartmentAf(*(_QWORD *)(P + 48), *(_QWORD *)(P + 128));
  InetDereferenceAf(*(_QWORD *)(P + 48));
  TcpipTraceActivityIDStop(P, 4, v3, v4);
  ExFreePoolWithTag((PVOID)P, 'WTcT');
  result = TcpipGlobalInterlockedPerProcCountersEx;
  _InterlockedIncrement64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 2);
  return result;
}
