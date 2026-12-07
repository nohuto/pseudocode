/*
 * XREFs of TcpDisconnectTimeout
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpQueryMicrosecondCount
 *     TcpQueryTimerTcb
 *     TcpStartTimerTcbInternal
 */

char __fastcall TcpDisconnectTimeout(_WORD *SpinLock)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 v3; // r9
  int v4; // r10d
  char v5; // dl
  int TimerTcb; // eax
  __int64 *v8; // r15
  int v9; // ecx
  ADDRESS_FAMILY v10; // di
  ADDRESS_FAMILY v11; // bx
  char v12; // bp
  IN_ADDR *v13; // rsi
  int v14; // edi
  int v15; // ebx
  IN_ADDR *v16; // rax
  unsigned __int128 v17; // [rsp+60h] [rbp-58h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  v4 = *(_DWORD *)(*((_QWORD *)SpinLock + 85) + 36LL) - v3;
  if ( v4 <= 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v17 = 0LL;
      if ( (unk_140236821 & 0x20) != 0 )
      {
        v8 = (__int64 *)(SpinLock + 12);
        v9 = *((_DWORD *)SpinLock + 30) & 8;
        if ( v9 )
        {
          v11 = 23;
          v10 = 23;
        }
        else
        {
          v10 = *(_WORD *)(*v8 + 24);
          v11 = v10;
        }
        v12 = v9 != 0;
        v13 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*v8 + 24),
                v9 != 0,
                1,
                *(const IN_ADDR **)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(SCOPE_ID *)(*((_QWORD *)SpinLock + 4) + 8LL),
                SpinLock[59]);
        v17 = (unsigned __int64)SpinLock;
        v14 = SOCKADDR_SIZE(v10);
        v15 = SOCKADDR_SIZE(v11);
        v16 = InetFormatLocalSockAddrAtDispatchLevel(*v8, v12, **((_QWORD **)SpinLock + 4), SpinLock[58]);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DISCONNECT_TCB_TIMEOUT_V1,
          (const GUID *)&v17,
          v15,
          (__int64)v16,
          v14,
          (__int64)v13,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    *((_DWORD *)SpinLock + 30) |= 0x200u;
    TcpAbortTcbDelivery(SpinLock, -1073741643);
    return 0;
  }
  else
  {
    v5 = -127;
    if ( !*((_DWORD *)SpinLock + 296) || (TimerTcb = TcpQueryTimerTcb((__int64)SpinLock, 129, v3), TimerTcb > v4) )
    {
      TcpStartTimerTcbInternal((__int64)SpinLock, v5, v4, v3, LockArray_high, 6);
    }
    return 1;
  }
}
