/*
 * XREFs of IppDereferenceNlClient @ 0x140067CF0
 * Callers:
 *     InetDereferenceNlInterfaceAf @ 0x1400039A4 (InetDereferenceNlInterfaceAf.c)
 *     IppDeliverControlToProtocol @ 0x140027734 (IppDeliverControlToProtocol.c)
 *     UdpBindEndpointInspectComplete @ 0x1400615F0 (UdpBindEndpointInspectComplete.c)
 *     IpNlpDereferenceCompartment @ 0x140066130 (IpNlpDereferenceCompartment.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     IppProcessDeliverList @ 0x1400672D0 (IppProcessDeliverList.c)
 *     IpNlpDereferenceLocalAddress @ 0x1400696C0 (IpNlpDereferenceLocalAddress.c)
 *     IpFlcIndicateOffloadEvent @ 0x140085E00 (IpFlcIndicateOffloadEvent.c)
 *     IppNotifyAddressChangeAtPassive @ 0x140086030 (IppNotifyAddressChangeAtPassive.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x14009D36C (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1400B4D18 (IppNotifyInterfaceChangeToNlClients.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IpFlcIndicateWakeEvent @ 0x140122720 (IpFlcIndicateWakeEvent.c)
 *     IpNlpDereferenceInterface @ 0x14012E2A0 (IpNlpDereferenceInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140188AA0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1401901E0 (IppNotifyCompartmentChangeToNlClients.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140067D70 (IppDetachNlClientCompleteWorkerRoutine.c)
 */

void __fastcall IppDereferenceNlClient(PIO_WORKITEM *Context)
{
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)*Context + 18 * *((unsigned __int16 *)Context[5] + 2) + 139,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  }
}
