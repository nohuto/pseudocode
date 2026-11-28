/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x14015689C
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140067D70 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x140068120 (InetInspectCleanupEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1400A32D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1400A3730 (InetInspectCreateEndpoint.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1400A4EE0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IppCleanupNextHeaderProcessor @ 0x140190600 (IppCleanupNextHeaderProcessor.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1400A83E0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1400A8C40 (WfpAleDisableWaitRef.c)
 *     AleNotifyEndpointTeardown @ 0x1400EA520 (AleNotifyEndpointTeardown.c)
 */

void __fastcall WfpAleEndpointTeardownHandler(_DWORD *SpinLock)
{
  KSPIN_LOCK v2; // rax

  if ( (SpinLock[13] & 4) != 0 )
    AleNotifyEndpointTeardown(SpinLock, 2);
  if ( (SpinLock[13] & 8) != 0 )
    AleNotifyEndpointTeardown(SpinLock, 23);
  WfpAleDisableWaitRef((__int64)(SpinLock + 32));
  if ( *((_QWORD *)SpinLock + 67) )
  {
    if ( gAleDebugEnabled )
    {
      v2 = *((_QWORD *)SpinLock + 19);
      if ( v2 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 60));
    }
    WfpAleDecrementWaitRef((__int64)(SpinLock + 32));
  }
  if ( SpinLock[10] == 6 )
  {
    if ( (SpinLock[12] & 0x10) == 0 && (SpinLock[12] & 0x400) != 0 )
    {
      KfdAleNotifyFlowDeletion(SpinLock + 18);
      FwppStreamDeleteDpcQueue(SpinLock + 18);
    }
    if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 )
      goto LABEL_20;
  }
  if ( (SpinLock[12] & 0x200) == 0 )
  {
LABEL_20:
    WfpAleDereferenceEndpoint((__int64)SpinLock, 1);
  }
  else if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&endpointCleanupWorkQueue, SpinLock + 154);
  }
  else
  {
    WfpAlepEndpointCleanupWorkQueueRoutine(SpinLock + 154);
  }
}
