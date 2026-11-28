/*
 * XREFs of InetGetCompartmentUnderLock @ 0x140094970
 * Callers:
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1400667C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140068200 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1400933A0 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x140093430 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1400C14D0 (TcpCloseTcbWorkQueueRoutine.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1401C355C (InetCreateOrReferenceCompartmentById.c)
 *     InetDereferenceCompartmentById @ 0x1401C370C (InetDereferenceCompartmentById.c)
 *     InetIsCompartmentAvailable @ 0x1401C37BC (InetIsCompartmentAvailable.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall InetGetCompartmentUnderLock(__int64 a1, int a2, char a3)
{
  volatile signed __int32 *p_Signature; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  memset(&Context, 0, sizeof(Context));
  if ( a2 == 1 )
  {
    p_Signature = *(volatile signed __int32 **)(a1 + 328);
  }
  else
  {
    p_Signature = 0LL;
    for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320), a2, &Context);
          i;
          i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 320), &Context) )
    {
      if ( LODWORD(i[-1].Signature) == a2 )
      {
        p_Signature = (volatile signed __int32 *)&i[-1].Signature;
        break;
      }
    }
  }
  if ( a3 && p_Signature )
    _InterlockedIncrement(p_Signature + 1);
  return p_Signature;
}
