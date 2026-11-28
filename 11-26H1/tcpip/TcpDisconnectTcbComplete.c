/*
 * XREFs of TcpDisconnectTcbComplete @ 0x1400473E0
 * Callers:
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer @ 0x14011A870 (McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpDisconnectTcbComplete(unsigned __int16 *SpinLock, int a2)
{
  volatile signed __int32 *v2; // rbx
  char v3; // r12
  int v5; // edi
  ADDRESS_FAMILY v6; // si
  bool v7; // r14
  char ProcessId; // r15
  __int64 v9; // rbp
  int v10; // esi
  int v11; // edi
  __int64 v12; // rax
  int v13; // edx
  ADDRESS_FAMILY v14; // [rsp+70h] [rbp-48h]
  __int128 v15; // [rsp+78h] [rbp-40h] BYREF

  v2 = (volatile signed __int32 *)*((_QWORD *)SpinLock + 85);
  v3 = a2;
  *((_QWORD *)SpinLock + 85) = 0LL;
  *((_DWORD *)v2 + 5) = a2;
  if ( _InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v15 = 0LL;
      if ( (byte_140236821 & 0x20) != 0 )
      {
        v5 = *((_DWORD *)SpinLock + 30) & 8;
        if ( v5 )
          v6 = 23;
        else
          v6 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        v14 = v6;
        v7 = v5 != 0;
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 106));
        v9 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
               v5 != 0,
               1,
               *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
               *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
               SpinLock[59]);
        v15 = (unsigned __int64)SpinLock;
        v10 = SOCKADDR_SIZE(v6);
        v11 = SOCKADDR_SIZE(v14);
        v12 = InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 3),
                v7,
                **((_QWORD **)SpinLock + 4),
                SpinLock[58]);
        McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v13,
          (unsigned int)&v15,
          v11,
          v12,
          v10,
          v9,
          v3,
          ProcessId);
      }
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *((_QWORD *)v2 + 1),
      *((unsigned int *)v2 + 5),
      *((_QWORD *)v2 + 3));
    ExFreePoolWithTag((PVOID)v2, 0x52446354u);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
