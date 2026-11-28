/*
 * XREFs of TcpAbortTcbComplete @ 0x1400BDAC0
 * Callers:
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpAbortTcbComplete(unsigned __int64 SpinLock)
{
  _QWORD *v1; // r15
  int v3; // ecx
  ADDRESS_FAMILY v4; // di
  char v5; // r14
  char *v6; // rbp
  int v7; // esi
  int v8; // edi
  char *v9; // rax
  __int128 v10; // [rsp+60h] [rbp-48h] BYREF

  v1 = *(_QWORD **)(SpinLock + 688);
  if ( v1 )
  {
    *(_QWORD *)(SpinLock + 688) = 0LL;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) )
    {
      v10 = 0LL;
      if ( (byte_140236821 & 0x20) != 0 )
      {
        v3 = *(_DWORD *)(SpinLock + 120) & 8;
        if ( v3 )
          v4 = 23;
        else
          v4 = *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL);
        v5 = v3 != 0;
        v6 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL),
               v3 != 0,
               1,
               *(_BYTE **)(*(_QWORD *)(SpinLock + 32) + 16LL),
               *(_DWORD *)(*(_QWORD *)(SpinLock + 32) + 8LL),
               *(_WORD *)(SpinLock + 118));
        v10 = SpinLock;
        v7 = SOCKADDR_SIZE(v4);
        v8 = SOCKADDR_SIZE(v4);
        v9 = InetFormatLocalSockAddrAtDispatchLevel(
               *(_QWORD *)(SpinLock + 24),
               v5,
               **(_QWORD **)(SpinLock + 32),
               *(_WORD *)(SpinLock + 116));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ABORT_TCB_COMPLETE_V1,
          (unsigned int)&v10,
          v8,
          (__int64)v9,
          v7,
          (__int64)v6,
          0,
          0,
          0,
          SpinLock,
          0);
      }
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))*v1)(v1[1], 0LL, 0LL);
    ExFreePoolWithTag(v1, 0x52416354u);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
