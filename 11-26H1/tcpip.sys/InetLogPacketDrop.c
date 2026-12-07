/*
 * XREFs of InetLogPacketDrop
 * Callers:
 *     RawLogPacketDiscard
 *     RawReceiveDatagrams
 *     TcpLogPacketDiscard
 *     TcpTcbReceive
 *     TcpValidateReceive
 *     UdpBeginDelivery
 *     UdpLogPacketDiscard
 * Callees:
 *     __security_check_cookie
 *     InetSetSockAddr
 *     McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

NTSTATUS __fastcall InetLogPacketDrop(__int64 a1, __int16 a2, int a3, __int16 a4, __int16 a5, char a6)
{
  NTSTATUS result; // eax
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
    (__int64)v15,
    **(IN6_ADDR ***)(*(_QWORD *)(a1 + 32) + 16LL),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL) + 8LL),
    a4);
  result = InetSetSockAddr(a2, 0, (__int64)v14, *(IN6_ADDR **)(a1 + 24), *(_DWORD *)(a1 + 20), a5);
  if ( (unk_140236826 & 0x40) != 0 )
  {
    v11 = SOCKADDR_SIZE(a2);
    return McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(v12, v11, v13, a3, a2, v11, (__int64)v15, v11, (__int64)v14, a6);
  }
  return result;
}
