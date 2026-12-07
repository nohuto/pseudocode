/*
 * XREFs of UdpQueryOffloadSupport
 * Callers:
 *     UdpCacheDefaultUsoInformation
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetQueryUsoSupport
 *     McTemplateK0pqqqbr3qbr5_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

void __fastcall UdpQueryOffloadSupport(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, USHORT a5, char a6, __int64 a7)
{
  int v10; // ebx
  IN_ADDR *v11; // r14
  IN_ADDR *v12; // rax
  ADDRESS_FAMILY s_w1; // cx
  UCHAR v14; // al
  int v15; // r8d
  __int64 v16; // r10
  __int64 v17; // [rsp+20h] [rbp-98h]
  __int64 v18; // [rsp+28h] [rbp-90h]
  __int128 v19; // [rsp+50h] [rbp-68h] BYREF
  GUID v20; // [rsp+60h] [rbp-58h] BYREF

  v19 = 0LL;
  if ( a4 )
  {
    if ( TcpipUsoDisabledMask )
    {
      v10 = (TcpipUsoDisabledMask & 2) != 0 ? 6 : 10;
    }
    else
    {
      InetQueryUsoSupport(a2, a4, a6, *(_DWORD *)a7, &v19);
      v10 = HIDWORD(v19);
      if ( !HIDWORD(v19) )
      {
        *(_BYTE *)(a7 + 12) = BYTE8(v19);
        *(_QWORD *)(a7 + 4) = v19;
        return;
      }
    }
  }
  else
  {
    v10 = 1;
  }
  if ( (unk_140236822 & 0x40) != 0 )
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
            *(const IN_ADDR **)(a3 + 16),
            *(SCOPE_ID *)(a3 + 8),
            a5);
    if ( dword_14022C424 )
    {
      if ( (unk_140236822 & 0x40) != 0 )
      {
        s_w1 = v12->S_un.S_un_w.s_w1;
        *(_QWORD *)v20.Data4 = 0LL;
        *(_QWORD *)&v20.Data1 = a1;
        SOCKADDR_SIZE(s_w1);
        v14 = SOCKADDR_SIZE(v11->S_un.S_un_w.s_w1);
        LODWORD(v18) = *(_DWORD *)a7;
        LODWORD(v17) = v10;
        McTemplateK0pqqqbr3qbr5_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v14,
          &v20,
          a1,
          v17,
          v18,
          v14,
          v11,
          v15,
          v16);
      }
    }
  }
  *(_QWORD *)(a7 + 4) = 0LL;
}
