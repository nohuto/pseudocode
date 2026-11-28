/*
 * XREFs of IppTraceNeighborDiscovery @ 0x140120460
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppSendNeighborSolicitation @ 0x14008681C (IppSendNeighborSolicitation.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400FA618 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppSendDadSolicitation @ 0x140120390 (IppSendDadSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1401286DC (IppSendUnsolicitedNeighborAdvertisement.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1401A76E8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qqbr1br1qq_EtwWriteTransfer @ 0x1401205B0 (McTemplateK0qqbr1br1qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppTraceNeighborDiscovery(__int64 a1, __int128 *a2, __int128 *a3, char a4)
{
  __int16 v6; // bp
  __int64 result; // rax
  UCHAR v10; // al
  _DWORD *v11; // rdx
  _BYTE v12[128]; // [rsp+50h] [rbp-128h] BYREF
  _BYTE v13[128]; // [rsp+D0h] [rbp-A8h] BYREF

  v6 = 2;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) != &Ipv4Global )
    v6 = 23;
  memset(v13, 0, sizeof(v13));
  memset(v12, 0, sizeof(v12));
  INETADDR_SETSOCKADDR(v6, (__int64)v13, a2, scopeid_unspecified.Value, 0);
  result = INETADDR_SETSOCKADDR(v6, (__int64)v12, a3, scopeid_unspecified.Value, 0);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (byte_140236828 & 0x10) != 0 )
  {
    v10 = SOCKADDR_SIZE(v6);
    return McTemplateK0qqbr1br1qq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v11,
             v10,
             *(_DWORD *)(a1 + 8),
             v10,
             (__int64)v13,
             (__int64)v12,
             a4,
             *v11);
  }
  return result;
}
