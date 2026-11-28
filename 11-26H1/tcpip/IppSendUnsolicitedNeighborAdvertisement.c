/*
 * XREFs of IppSendUnsolicitedNeighborAdvertisement @ 0x1401286DC
 * Callers:
 *     IppDadAnnouncementTimeout @ 0x14001C6A0 (IppDadAnnouncementTimeout.c)
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1400889A0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppTraceNeighborDiscovery @ 0x140120460 (IppTraceNeighborDiscovery.c)
 *     IppTraceNsUnderDs @ 0x140133808 (IppTraceNsUnderDs.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall IppSendUnsolicitedNeighborAdvertisement(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v3; // r8
  __int64 v4; // rbp
  __int64 v5; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rdi
  __int64 v8; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v3 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(v1, &v8, v3);
    v7 = result;
    if ( !result )
      break;
    v8 = result[2];
    if ( (int *)v4 == &Ipv4Global )
    {
      if ( (byte_140236828 & 0x10) != 0 )
        IppTraceNeighborDiscovery(v1, **(__int128 ***)(a1 + 16), **(__int128 ***)(a1 + 16), 11);
      if ( IsSystemInDs )
        IppTraceNsUnderDs(1LL, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 28LL));
      v5 = **(_QWORD **)(a1 + 16);
      LOBYTE(v5) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, __int64, _QWORD, _QWORD))(v4 + 312))(
        v5,
        v1,
        v7,
        0LL,
        a1,
        0LL,
        **(_QWORD **)(a1 + 16));
    }
    else
    {
      if ( (byte_140236828 & 0x10) != 0 )
        IppTraceNeighborDiscovery(v1, (__int128 *)&in6addr_any, **(__int128 ***)(a1 + 16), 13);
      if ( IsSystemInDs )
        IppTraceNsUnderDs(1LL, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 28LL));
      (*(void (__fastcall **)(_QWORD *, _QWORD, const IN6_ADDR *, __int64))(v4 + 320))(v7, 0LL, &in6addr_any, a1);
    }
    v3 = v7;
  }
  return result;
}
