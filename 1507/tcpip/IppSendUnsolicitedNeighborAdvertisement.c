/*
 * XREFs of IppSendUnsolicitedNeighborAdvertisement @ 0x1C008C6E4
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0054930 (IppAddressSetTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008C868 (IppGetNextSubInterfaceOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C015F2C8 (IppTraceNeighborDiscovery.c)
 */

__int64 __fastcall IppSendUnsolicitedNeighborAdvertisement(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 120LL);
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(v1, &v7, v3);
    v3 = result;
    if ( !result )
      break;
    v7 = *(_QWORD *)(result + 16);
    if ( (int *)v4 == &Ipv4Global )
    {
      if ( (dword_1C01C6D34 & 0x40000000) != 0 )
        IppTraceNeighborDiscovery(v1, **(_QWORD **)(a1 + 16), **(_QWORD **)(a1 + 16), 11LL);
      v6 = **(_QWORD **)(a1 + 16);
      LOBYTE(v6) = 1;
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, _QWORD, _QWORD))(v4 + 312))(
        v6,
        v1,
        v3,
        0LL,
        a1,
        0LL,
        **(_QWORD **)(a1 + 16));
    }
    else
    {
      if ( (dword_1C01C6D34 & 0x40000000) != 0 )
        IppTraceNeighborDiscovery(v1, &in6addr_any, **(_QWORD **)(a1 + 16), 13LL);
      (*(void (__fastcall **)(__int64, _QWORD, const IN6_ADDR *, __int64))(v4 + 320))(v3, 0LL, &in6addr_any, a1);
    }
  }
  return result;
}
