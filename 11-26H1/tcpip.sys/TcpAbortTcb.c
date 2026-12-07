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
  __int64 v6; // rdx
  __int64 *v8; // r12
  int v9; // ecx
  ADDRESS_FAMILY v10; // di
  ADDRESS_FAMILY v11; // bx
  char v12; // bp
  IN_ADDR *v13; // rsi
  int v14; // edi
  int v15; // ebx
  IN_ADDR *v16; // rax
  unsigned __int128 v17; // [rsp+60h] [rbp-68h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) )
  {
    v17 = 0LL;
    if ( (unk_140236821 & 0x20) != 0 )
    {
      v8 = (__int64 *)(SpinLock + 24);
      v9 = *(_DWORD *)(SpinLock + 120) & 8;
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
              *(const IN_ADDR **)(*(_QWORD *)(SpinLock + 32) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(SpinLock + 32) + 8LL),
              *(_WORD *)(SpinLock + 118));
      v17 = (unsigned __int64)SpinLock;
      v14 = SOCKADDR_SIZE(v10);
      v15 = SOCKADDR_SIZE(v11);
      v16 = InetFormatLocalSockAddrAtDispatchLevel(*v8, v12, **(_QWORD **)(SpinLock + 32), *(_WORD *)(SpinLock + 116));
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ABORT_TCB_REQUEST_V1,
        (const GUID *)&v17,
        v15,
        (__int64)v16,
        v14,
        (__int64)v13,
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
        TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      }
      TcpDereferenceTcb(SpinLock, v6);
      return 259LL;
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v4);
      return 3221225495LL;
    }
  }
}
