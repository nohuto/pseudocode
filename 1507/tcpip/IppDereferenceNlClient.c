/*
 * XREFs of IppDereferenceNlClient @ 0x1C005C078
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C00123B0 (IppDeliverListToProtocol.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C005B120 (IpFlcReceivePreValidatedPackets.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C009D7D0 (IpFlcIndicateOffloadEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C00A4F10 (IpNlpDereferenceInterface.c)
 *     IppDeliverControlToProtocol @ 0x1C00AE55C (IppDeliverControlToProtocol.c)
 *     IpFlcIndicateWakeEvent @ 0x1C0155190 (IpFlcIndicateWakeEvent.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015D5D4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppCleanupPathOffloadState @ 0x1C0162CFC (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0162E0C (IppInitiatePathOffloadComplete.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C01631F4 (IppProcessPendingPathOffloadRequests.c)
 *     IppTerminatePathOffloadComplete @ 0x1C01632E0 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNlClient(PIO_WORKITEM *Context)
{
  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)*Context + 16 * (unsigned __int64)*((unsigned __int16 *)Context[5] + 2) + 135,
         0xFFFFFFFE) == 3 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(Context[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
    else
      IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, Context);
  }
}
