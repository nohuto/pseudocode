/*
 * XREFs of InetGetCompartmentUnderLock
 * Callers:
 *     InetCreateOrReferenceCompartmentById
 *     InetDereferenceCompartmentById
 *     InetGetCompartmentContext
 *     InetIsCompartmentAvailable
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCloseEndpointWorkQueueRoutine
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpGetPortPoolInCurrentCompartment
 *     TcpMatchReceive
 *     TcpResolveConnectRequestToPorts
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCloseEndpointWorkQueueRoutine
 *     UdpGetPortPoolInCurrentCompartment
 *     UdpReceiveDatagrams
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
  {
    _InterlockedIncrement(p_Signature + 1);
  }
  return p_Signature;
}
