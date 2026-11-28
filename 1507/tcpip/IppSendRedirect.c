/*
 * XREFs of IppSendRedirect @ 0x1C01651B0
 * Callers:
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferencePath @ 0x1C008695C (IppDereferencePath.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppGetNeighborFromPath @ 0x1C015C790 (IppGetNeighborFromPath.c)
 *     IppRateLimitIcmp @ 0x1C0161E60 (IppRateLimitIcmp.c)
 *     WPP_SF_D_IPV6_ @ 0x1C01620C8 (WPP_SF_D_IPV6_.c)
 *     IppRouteToDestinationInternal @ 0x1C016503C (IppRouteToDestinationInternal.c)
 */

__int64 __fastcall IppSendRedirect(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  __int64 v5; // rbx
  __int64 v6; // r15
  unsigned __int16 v7; // r12
  __int64 result; // rax
  __int64 NeighborFromPath; // rax
  __int64 v10; // rdi
  unsigned int v11; // ebx
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 120LL);
  v7 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  result = IppRouteToDestinationInternal(*(_QWORD *)v5, *(_DWORD **)(a1 + 256), (_DWORD *)v5, 0LL, &v12);
  if ( (int)result >= 0 )
  {
    if ( (int *)v6 == &Ipv6Global && IppRateLimitIcmp(v12) )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV6_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_0a637cd7ee6dba2244101b46477570b1_Traceguids,
          *(_DWORD *)(v5 + 8),
          *(_QWORD *)(a1 + 256));
      }
    }
    else
    {
      NeighborFromPath = IppGetNeighborFromPath(v12);
      v10 = NeighborFromPath;
      if ( NeighborFromPath )
      {
        if ( !memcmp((const void *)(NeighborFromPath + 208), *(const void **)(a1 + 256), v7)
          && *(_QWORD *)(v10 + 16) == *(_QWORD *)(a2 + 16) )
        {
          v11 = *(_DWORD *)(a1 + 48);
          NetioRetreatNetBufferList(v3, v11, 0LL);
          *(_DWORD *)(a1 + 48) = 0;
          (*(void (__fastcall **)(__int64, __int64))(v6 + 296))(a1, a2);
          NetioAdvanceNetBufferList(v3, v11);
          *(_DWORD *)(a1 + 48) = v11;
        }
        IppDereferenceNeighbor(v10);
      }
    }
    return IppDereferencePath(v12);
  }
  return result;
}
