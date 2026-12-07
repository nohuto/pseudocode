/*
 * XREFs of TcpKeepAliveTimeout
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpTcbDelay
 */

char __fastcall TcpKeepAliveTimeout(_DWORD *SpinLock)
{
  unsigned __int8 v2; // cl
  int v3; // ecx
  __int64 *v5; // r12
  int v6; // ecx
  ADDRESS_FAMILY v7; // di
  ADDRESS_FAMILY v8; // bx
  char v9; // bp
  IN_ADDR *v10; // rsi
  int v11; // edi
  int v12; // ebx
  IN_ADDR *v13; // rax
  unsigned __int128 v14; // [rsp+60h] [rbp-48h] BYREF

  v2 = *((_BYTE *)SpinLock + 754);
  if ( v2 >= *((_BYTE *)SpinLock + 791) )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v14 = 0LL;
      if ( (unk_140236821 & 0x20) != 0 )
      {
        v5 = (__int64 *)(SpinLock + 6);
        v6 = SpinLock[30] & 8;
        if ( v6 )
        {
          v8 = 23;
          v7 = 23;
        }
        else
        {
          v7 = *(_WORD *)(*v5 + 24);
          v8 = v7;
        }
        v9 = v6 != 0;
        v10 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*v5 + 24),
                v6 != 0,
                1,
                *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(SCOPE_ID *)(*((_QWORD *)SpinLock + 4) + 8LL),
                *((_WORD *)SpinLock + 59));
        v14 = (unsigned __int64)SpinLock;
        v11 = SOCKADDR_SIZE(v7);
        v12 = SOCKADDR_SIZE(v8);
        v13 = InetFormatLocalSockAddrAtDispatchLevel(*v5, v9, **((_QWORD **)SpinLock + 4), *((_WORD *)SpinLock + 58));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT_V1,
          (const GUID *)&v14,
          v12,
          (__int64)v13,
          v11,
          (__int64)v10,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    SpinLock[30] |= 0x200u;
    TcpAbortTcbDelivery(SpinLock, -1073741643);
    return 0;
  }
  else
  {
    *((_BYTE *)SpinLock + 754) = v2 + 1;
    if ( v2 == 0xFF )
    {
      *((_BYTE *)SpinLock + 754) = -1;
    }
    v3 = SpinLock[30];
    SpinLock[30] = v3 | 0x4000;
    if ( !*((_WORD *)SpinLock + 406) )
    {
      SpinLock[30] = v3 | 0x24000;
    }
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    return 1;
  }
}
