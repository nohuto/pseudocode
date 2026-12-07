/*
 * XREFs of TcpConnectTimeout
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 */

char __fastcall TcpConnectTimeout(_DWORD *SpinLock)
{
  __int64 *v3; // r15
  int v4; // ecx
  ADDRESS_FAMILY v5; // di
  ADDRESS_FAMILY v6; // bx
  char v7; // bp
  IN_ADDR *v8; // rsi
  int v9; // edi
  int v10; // ebx
  IN_ADDR *v11; // rax
  unsigned __int128 v12; // [rsp+60h] [rbp-58h] BYREF

  if ( SpinLock[28] != 2 )
  {
    return 1;
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
  {
    v12 = 0LL;
    if ( (unk_140236821 & 0x20) != 0 )
    {
      v3 = (__int64 *)(SpinLock + 6);
      v4 = SpinLock[30] & 8;
      if ( v4 )
      {
        v6 = 23;
        v5 = 23;
      }
      else
      {
        v5 = *(_WORD *)(*v3 + 24);
        v6 = v5;
      }
      v7 = v4 != 0;
      v8 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(*v3 + 24),
             v4 != 0,
             1,
             *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
             *(SCOPE_ID *)(*((_QWORD *)SpinLock + 4) + 8LL),
             *((_WORD *)SpinLock + 59));
      v12 = (unsigned __int64)SpinLock;
      v9 = SOCKADDR_SIZE(v5);
      v10 = SOCKADDR_SIZE(v6);
      v11 = InetFormatLocalSockAddrAtDispatchLevel(*v3, v7, **((_QWORD **)SpinLock + 4), *((_WORD *)SpinLock + 58));
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_TIMEOUT_V1,
        (const GUID *)&v12,
        v10,
        (__int64)v11,
        v9,
        (__int64)v8,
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
