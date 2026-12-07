/*
 * XREFs of PktMonClientNblDrop
 * Callers:
 *     Fl48pReceiveArpPackets
 *     FlFlsProviderDropPacketsHelper
 *     FlpLogPacketDiscardWithType
 *     FlpParsePacket
 *     FlpSendPacketsHelper
 *     IppLogArpDiscard
 *     IppLogPacketDiscard
 *     Ipv4FlcReceiveNeighborSolicitation
 *     LogIcmpPktmonDrop
 *     RawLogPacketDiscard
 *     RawReceiveDatagrams
 *     TcpLogPacketDiscard
 *     TcpTcbReceive
 *     TcpValidateReceive
 *     UdpBeginDelivery
 *     UdpLogPacketDiscard
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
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
