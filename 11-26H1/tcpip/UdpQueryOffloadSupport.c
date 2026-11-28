/*
 * XREFs of UdpQueryOffloadSupport @ 0x14011FD44
 * Callers:
 *     UdpCacheDefaultUsoInformation @ 0x14003CB84 (UdpCacheDefaultUsoInformation.c)
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetQueryUsoSupport @ 0x14011FE2C (InetQueryUsoSupport.c)
 *     McTemplateK0pqqqbr3qbr5_EtwWriteTransfer @ 0x14016D7A4 (McTemplateK0pqqqbr3qbr5_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall UdpQueryOffloadSupport(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6,
        __int64 a7)
{
  __int64 v7; // r15
  char v10; // bl
  char *v11; // r14
  char *v12; // rax
  ADDRESS_FAMILY v13; // cx
  UCHAR v14; // al
  int v15; // r8d
  __int64 v16; // r10
  __int128 v17; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-58h] BYREF

  v7 = a3;
  v17 = 0LL;
  if ( a4 )
  {
    if ( TcpipUsoDisabledMask )
    {
      v10 = (TcpipUsoDisabledMask & 2) != 0 ? 6 : 10;
    }
    else
    {
      LOBYTE(a3) = a6;
      InetQueryUsoSupport(a2, a4, a3, *(_DWORD *)a7, (__int64)&v17);
      v10 = BYTE12(v17);
      if ( !HIDWORD(v17) )
      {
        *(_BYTE *)(a7 + 12) = BYTE8(v17);
        *(_QWORD *)(a7 + 4) = v17;
        return;
      }
    }
  }
  else
  {
    v10 = 1;
  }
  if ( (byte_140236822 & 0x40) != 0 )
  {
    v11 = InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 40) != a2,
            *(_QWORD *)(a1 + 104),
            *(_WORD *)(a1 + 168));
    v12 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL),
            *(_QWORD *)(a1 + 40) != a2,
            1,
            *(_BYTE **)(v7 + 16),
            *(_DWORD *)(v7 + 8),
            a5);
    if ( dword_14022C424 )
    {
      if ( (byte_140236822 & 0x40) != 0 )
      {
        v13 = *(_WORD *)v12;
        v18[1] = 0LL;
        v18[0] = a1;
        SOCKADDR_SIZE(v13);
        v14 = SOCKADDR_SIZE(*(_WORD *)v11);
        McTemplateK0pqqqbr3qbr5_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v14,
          (unsigned int)v18,
          a1,
          v10,
          *(_DWORD *)a7,
          v14,
          (__int64)v11,
          v15,
          v16);
      }
    }
  }
  *(_QWORD *)(a7 + 4) = 0LL;
}
