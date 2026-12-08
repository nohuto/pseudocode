/*
 * XREFs of TcpAbortTcb
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpDereferenceTcb
 *     TcpShutdownTcb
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
  IN_ADDR *v12; // rsi
  int v13; // edi
  int v14; // ebx
  IN_ADDR *v15; // rax
  unsigned __int128 v16; // [rsp+60h] [rbp-68h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) )
  {
    v16 = 0LL;
    if ( (unk_140236821 & 0x20) != 0 )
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
              *(const IN_ADDR **)(*(_QWORD *)(SpinLock + 32) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(SpinLock + 32) + 8LL),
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
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'RAcT');
    *(_QWORD *)(SpinLock + 688) = Pool2;
    if ( Pool2 )
    {
      *Pool2 = *a2;
      *(_QWORD *)(*(_QWORD *)(SpinLock + 688) + 8LL) = a2[1];
      if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      if ( TcpShutdownTcb((PKSPIN_LOCK)SpinLock, -1073741247, 0, 0xEu) )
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
