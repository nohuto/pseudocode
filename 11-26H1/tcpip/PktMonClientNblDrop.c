/*
 * XREFs of PktMonClientNblDrop @ 0x1400D34D8
 * Callers:
 *     RawReceiveDatagrams @ 0x1400050D0 (RawReceiveDatagrams.c)
 *     RawLogPacketDiscard @ 0x1400064DC (RawLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     TcpValidateReceive @ 0x140009AD0 (TcpValidateReceive.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     LogIcmpPktmonDrop @ 0x140022F6C (LogIcmpPktmonDrop.c)
 *     IppLogArpDiscard @ 0x140023B70 (IppLogArpDiscard.c)
 *     FlpSendPacketsHelper @ 0x14006D030 (FlpSendPacketsHelper.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14008B520 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     FlpLogPacketDiscardWithType @ 0x1400D2F30 (FlpLogPacketDiscardWithType.c)
 *     FlpParsePacket @ 0x1400D3030 (FlpParsePacket.c)
 *     Fl48pReceiveArpPackets @ 0x1400D3820 (Fl48pReceiveArpPackets.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     FlFlsProviderDropPacketsHelper @ 0x1401B0848 (FlFlsProviderDropPacketsHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall PktMonClientNblDrop(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        int a7,
        int a8)
{
  __int64 v12; // rdx
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h] BYREF
  int v17; // [rsp+60h] [rbp-10h]

  LODWORD(v15) = 0;
  v16 = 0LL;
  v17 = 0;
  v13 = 0LL;
  v14 = 0LL;
  if ( byte_140231D10 && __CFSHR__(*(_DWORD *)(a1 + 56), 2) && (*(_DWORD *)(a2 + 128) & 0x8000) == 0 )
  {
    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
    {
      v12 = *(_QWORD *)(a1 + 40);
      LOWORD(v13) = 40;
      *((_QWORD *)&v13 + 1) = a2;
      *(_QWORD *)((char *)&v14 + 4) = __PAIR64__(a6, a3);
      LODWORD(v14) = (a5 != 0) + 1;
      LOWORD(v16) = 12;
      HIDWORD(v16) = a7;
      v17 = a8;
      v15 = a4;
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, __int64 *, _QWORD))(*((_QWORD *)&xmmword_140231D30 + 1) + 48LL))(
        xmmword_140231D30,
        v12,
        &v13,
        &v16,
        0LL);
      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
    }
  }
}
