/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C005A478
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0021160 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0021510 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C005A440 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C009D0E0 (InetInspectCreateEndpoint.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00A33E0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C0162150 (IppCleanupNextHeaderProcessor.c)
 * Callees:
 *     AleNotifyEndpointTeardown @ 0x1C005A1E8 (AleNotifyEndpointTeardown.c)
 *     WfpAleDisableWaitRef @ 0x1C005A548 (WfpAleDisableWaitRef.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0099280 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleEndpointTeardownHandler(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 36) & 4) != 0 )
    AleNotifyEndpointTeardown(a1, 2u);
  if ( (*(_DWORD *)(a1 + 36) & 8) != 0 )
    AleNotifyEndpointTeardown(a1, 0x17u);
  WfpAleDisableWaitRef(a1 + 104);
  if ( *(_QWORD *)(a1 + 496) )
    WfpAleDecrementWaitRef(a1 + 104);
  if ( *(_DWORD *)(a1 + 24) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x410) == 0x400 )
    {
      KfdAleNotifyFlowDeletion(a1 + 48);
      FwppStreamDeleteDpcQueue(a1 + 48);
    }
    if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
      return WfpAleDecrementWaitRef(a1 + 104);
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    return WfpAleDecrementWaitRef(a1 + 104);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&endpointCleanupWorkQueue, a1 + 576);
  return WfpAlepEndpointCleanupWorkQueueRoutine(a1 + 576);
}
