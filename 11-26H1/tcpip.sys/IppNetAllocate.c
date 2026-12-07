/*
 * XREFs of IppNetAllocate
 * Callers:
 *     Icmpv4SendRouterSolicitationOnSubInterface
 *     Icmpv6pHandleEchoRequest
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReassemblyTimeout
 *     Ipv6pReassemblyTimeout
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pSendRouterSolicitationOnSubInterface
 * Callees:
 *     <none>
 */

__int64 __fastcall IppNetAllocate(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  __int64 AlignOffset; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+28h] [rbp-30h]

  *a2 = 0LL;
  LOBYTE(v13) = 0;
  LODWORD(AlignOffset) = 0;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
         NetioCompleteNetBufferAndNetBufferListChain,
         0LL,
         0LL,
         0LL,
         AlignOffset,
         v13);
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
