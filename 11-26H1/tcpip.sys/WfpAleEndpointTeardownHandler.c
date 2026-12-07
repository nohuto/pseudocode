/*
 * XREFs of WfpAleEndpointTeardownHandler
 * Callers:
 *     InetInspectCleanupEndpoint
 *     InetInspectCreateEndpoint
 *     IppCleanupNextHeaderProcessor
 *     IppDetachNlClientCompleteWorkerRoutine
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpInspectListenerReceive
 *     UdpCreateEndpointWorkQueueRoutine
 * Callees:
 *     AleNotifyEndpointTeardown
 *     WfpAleDecrementWaitRef
 *     WfpAleDereferenceEndpoint
 *     WfpAleDisableWaitRef
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 */

void __fastcall WfpAleEndpointTeardownHandler(_DWORD *SpinLock)
{
  KSPIN_LOCK v2; // rax

  if ( (SpinLock[13] & 4) != 0 )
  {
    AleNotifyEndpointTeardown(SpinLock, 2);
  }
  if ( (SpinLock[13] & 8) != 0 )
  {
    AleNotifyEndpointTeardown(SpinLock, 23);
  }
  WfpAleDisableWaitRef((unsigned __int64)(SpinLock + 32));
  if ( *((_QWORD *)SpinLock + 67) )
  {
    if ( gAleDebugEnabled )
    {
      v2 = *((_QWORD *)SpinLock + 19);
      if ( v2 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 60));
      }
    }
    WfpAleDecrementWaitRef((__int64)(SpinLock + 32));
  }
  if ( SpinLock[10] == 6 )
  {
    if ( (SpinLock[12] & 0x10) == 0 && (SpinLock[12] & 0x400) != 0 )
    {
      KfdAleNotifyFlowDeletion((__int64)(SpinLock + 18));
      FwppStreamDeleteDpcQueue((__int64)(SpinLock + 18));
    }
    if ( SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 )
    {
      goto LABEL_20;
    }
  }
  if ( (SpinLock[12] & 0x200) == 0 )
  {
LABEL_20:
    WfpAleDereferenceEndpoint((__int64)SpinLock, 1);
  }
  else if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&endpointCleanupWorkQueue, (__int64)(SpinLock + 154));
  }
  else
  {
    WfpAlepEndpointCleanupWorkQueueRoutine(SpinLock + 154);
  }
}
