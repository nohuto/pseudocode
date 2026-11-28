/*
 * XREFs of IppGetNextSubInterfaceOnInterface @ 0x1C008C868
 * Callers:
 *     IppSendNeighborSolicitation @ 0x1C00558E0 (IppSendNeighborSolicitation.c)
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C008C678 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C008C6E4 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C008C7C4 (IppSendDadSolicitation.c)
 *     IppInterfaceRundown @ 0x1C009F4D4 (IppInterfaceRundown.c)
 *     IppGetNextSubInterface @ 0x1C0155AB4 (IppGetNextSubInterface.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C0177460 (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01778C0 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C017B034 (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00A3500 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextSubInterfaceOnInterface(__int64 a1, const void *a2, __int64 a3)
{
  _QWORD **v4; // rbp
  KIRQL v7; // r12
  _QWORD **v8; // rdi
  _QWORD *v9; // rdi
  volatile signed __int32 *v10; // rsi

  v4 = (_QWORD **)(a1 + 352);
  v7 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 288));
  v8 = v4;
  if ( a3 && !*(_QWORD *)(a3 + 48) )
    v8 = (_QWORD **)(a3 + 64);
  v9 = *v8;
  if ( v9 == v4 )
    goto LABEL_13;
  do
  {
    v10 = (volatile signed __int32 *)(v9 - 8);
    if ( !a2 )
      break;
    if ( memcmp((const void *)(v10 + 4), a2, 8uLL) > 0 )
      break;
    v9 = (_QWORD *)*v9;
  }
  while ( v9 != v4 );
  if ( v9 == v4 )
LABEL_13:
    v10 = 0LL;
  if ( v10 )
    _InterlockedAdd(v10 + 1, 1u);
  if ( a3 && _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 4), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
      IoQueueWorkItem(*(PIO_WORKITEM *)(a3 + 56), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)a3);
    else
      IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)a3);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  KeLowerIrql(v7);
  return v10;
}
