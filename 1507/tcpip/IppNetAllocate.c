/*
 * XREFs of IppNetAllocate @ 0x1C008CA44
 * Callers:
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008C940 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C017791C (Icmpv4SendRouterSolicitationOnSubInterface.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01779D8 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01790B4 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01793C8 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01797C4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C017B0C0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassemblyTimeout @ 0x1C017CFA0 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C017ED14 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppNetAllocate(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  char v12; // [rsp+28h] [rbp-10h]

  *a2 = 0LL;
  v12 = 0;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         0,
         v12);
  *a1 = v8;
  if ( v8 )
  {
    v9 = NetioRetreatNetBufferList(v8, a4, a3);
    v10 = *a1;
    if ( v9 >= 0 )
    {
      *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(v10 + 8), a4, 0LL, 1u, 0);
      return 0LL;
    }
    NetioDereferenceNetBufferList(v10, 0LL);
    *a1 = 0LL;
  }
  return 3221225626LL;
}
