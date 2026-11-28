/*
 * XREFs of InetLogPacketDrop @ 0x1400C4FE0
 * Callers:
 *     RawReceiveDatagrams @ 0x1400050D0 (RawReceiveDatagrams.c)
 *     RawLogPacketDiscard @ 0x1400064DC (RawLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     TcpValidateReceive @ 0x140009AD0 (TcpValidateReceive.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 * Callees:
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x140034040 (McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetLogPacketDrop(__int64 a1, unsigned __int16 a2, int a3, __int16 a4, __int16 a5, char a6)
{
  __int64 result; // rax
  UCHAR v11; // al
  __int64 v12; // rcx
  __int64 v13; // r8
  _BYTE v14[128]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v15[128]; // [rsp+E0h] [rbp-A8h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v14, 0, sizeof(v14));
  InetSetSockAddr(
    a2,
    0,
    (unsigned int)v15,
    **(_QWORD **)(*(_QWORD *)(a1 + 32) + 16LL),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL) + 8LL),
    a4);
  result = InetSetSockAddr(a2, 0, (unsigned int)v14, *(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 20), a5);
  if ( (byte_140236826 & 0x40) != 0 )
  {
    v11 = SOCKADDR_SIZE(a2);
    return McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(v12, v11, v13, a3, a2, v11, (__int64)v15, v11, (__int64)v14, a6);
  }
  return result;
}
