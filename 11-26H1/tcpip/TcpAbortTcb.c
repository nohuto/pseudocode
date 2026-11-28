/*
 * XREFs of TcpAbortTcb @ 0x1400C1B80
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x1400C2240 (TcpTlConnectionDisconnectCalloutRoutine.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpAbortTcb(__int64 SpinLock, _QWORD *a2)
{
  KIRQL v4; // r15
  _QWORD *Pool2; // rax
  __int64 *v7; // r12
  int v8; // ecx
  ADDRESS_FAMILY v9; // di
  ADDRESS_FAMILY v10; // bx
  char v11; // bp
  char *v12; // rsi
  int v13; // edi
  int v14; // ebx
  char *v15; // rax
  unsigned __int128 v16; // [rsp+60h] [rbp-68h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) )
  {
    v16 = 0LL;
    if ( (byte_140236821 & 0x20) != 0 )
    {
      v7 = (__int64 *)(SpinLock + 24);
      v8 = *(_DWORD *)(SpinLock + 120) & 8;
      if ( v8 )
      {
        v10 = 23;
        v9 = 23;
      }
      else
      {
        v9 = *(_WORD *)(*v7 + 24);
        v10 = v9;
      }
      v11 = v8 != 0;
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v7 + 24),
              v8 != 0,
              1,
              *(_BYTE **)(*(_QWORD *)(SpinLock + 32) + 16LL),
              *(_DWORD *)(*(_QWORD *)(SpinLock + 32) + 8LL),
              *(_WORD *)(SpinLock + 118));
      v16 = (unsigned __int64)SpinLock;
      v13 = SOCKADDR_SIZE(v9);
      v14 = SOCKADDR_SIZE(v10);
      v15 = InetFormatLocalSockAddrAtDispatchLevel(*v7, v11, **(_QWORD **)(SpinLock + 32), *(_WORD *)(SpinLock + 116));
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ABORT_TCB_REQUEST_V1,
        (const GUID *)&v16,
        v14,
        (__int64)v15,
        v13,
        (__int64)v12,
        0,
        0,
        0,
        SpinLock,
        0);
    }
  }
  if ( (*(_DWORD *)(SpinLock + 124) & 2) != 0 || *(_QWORD *)(SpinLock + 688) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
    return 3221225860LL;
  }
  else
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1380016980LL);
    *(_QWORD *)(SpinLock + 688) = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *a2;
      *(_QWORD *)(*(_QWORD *)(SpinLock + 688) + 8LL) = a2[1];
      if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
        __fastfail(0xEu);
      if ( TcpShutdownTcb((PKSPIN_LOCK)SpinLock, -1073741247, 0, 14) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
        TcpCloseTcb(SpinLock, 0LL);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      }
      TcpDereferenceTcb(SpinLock);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
