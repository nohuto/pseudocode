/*
 * XREFs of TcpKeepAliveTimeout @ 0x140116180
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
  char *v10; // rsi
  int v11; // edi
  int v12; // ebx
  char *v13; // rax
  unsigned __int128 v14; // [rsp+60h] [rbp-48h] BYREF

  v2 = *((_BYTE *)SpinLock + 754);
  if ( v2 >= *((_BYTE *)SpinLock + 791) )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v14 = 0LL;
      if ( (byte_140236821 & 0x20) != 0 )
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
                *(_BYTE **)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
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
      *((_BYTE *)SpinLock + 754) = -1;
    v3 = SpinLock[30];
    SpinLock[30] = v3 | 0x4000;
    if ( !*((_WORD *)SpinLock + 406) )
      SpinLock[30] = v3 | 0x24000;
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    return 1;
  }
}
