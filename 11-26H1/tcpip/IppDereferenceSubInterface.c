/*
 * XREFs of IppDereferenceSubInterface @ 0x140038D50
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x14001D5D4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     IppFillPathRodUnderLock @ 0x14003AD70 (IppFillPathRodUnderLock.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x14006DC10 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppIpsL2ForwardPackets @ 0x14006F144 (IppIpsL2ForwardPackets.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1400889A0 (IppGetNextSubInterfaceOnInterface.c)
 *     IpGetAllSubInterfaceParameters @ 0x140089380 (IpGetAllSubInterfaceParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1400897E0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 *     IppInitializeNeighbor @ 0x14008C874 (IppInitializeNeighbor.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x140097A48 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     IppIpsInjectPackets @ 0x1400D7588 (IppIpsInjectPackets.c)
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 *     IppInjectIpsPackets @ 0x1400F2008 (IppInjectIpsPackets.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1400FC260 (IppClearForwardInjectionParametersAtDpc.c)
 *     IpSetAllNeighborParameters @ 0x1400FE630 (IpSetAllNeighborParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IpFlcAddSubInterface @ 0x14011D080 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x14011D680 (IpFlcDeleteSubInterface.c)
 *     Ipv6SetAllRouteParameters @ 0x140122A90 (Ipv6SetAllRouteParameters.c)
 *     IpSetAllSubInterfaceParameters @ 0x140188DD0 (IpSetAllSubInterfaceParameters.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x140189230 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInterfaceRundown @ 0x140189674 (IppInterfaceRundown.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x14018A4F8 (IppValidateSetAllSubInterfaceParameters.c)
 *     IppBatchDpcRecvWorker @ 0x140191BDC (IppBatchDpcRecvWorker.c)
 *     IppCommitSetAllMfeParameters @ 0x1401958BC (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x14005DBF0 (IppCleanupSubInterfaceWorkerRoutine.c)
 */

void __fastcall IppDereferenceSubInterface(PVOID Context)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 8, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
      __fastfail(0xEu);
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 7), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, Context);
  }
}
