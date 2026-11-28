/*
 * XREFs of TcpStopInetModule @ 0x140163BC0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     InetDereferenceTransport @ 0x140156574 (InetDereferenceTransport.c)
 *     InetDeleteCompartmentSet @ 0x1401C36CC (InetDeleteCompartmentSet.c)
 */

void TcpStopInetModule()
{
  RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  InetDeleteCompartmentSet(TcpCompartmentSet);
  InetDereferenceTransport(&TcpInetTransport);
  if ( TcpFailureTraceRingBuffer )
    ExFreePoolWithTag(TcpFailureTraceRingBuffer, 0);
  if ( SendTrackerTransmitLookaside )
    PplDestroyLookasideList((char *)SendTrackerTransmitLookaside, 0x78546354u);
  TcpStartedModules &= ~1uLL;
}
