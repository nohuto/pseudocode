/*
 * XREFs of TcpDisconnectTcbComplete
 * Callers:
 *     TcpDisconnectTcb
 *     TcpShutdownTcb
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

void __fastcall TcpDisconnectTcbComplete(unsigned __int64 SpinLock, int a2)
{
  volatile signed __int32 *v2; // rbx
  char v3; // r12
  int v5; // edi
  ADDRESS_FAMILY v6; // si
  char v7; // r14
  char ProcessId; // r15
  IN_ADDR *v9; // rbp
  int v10; // esi
  int v11; // edi
  IN_ADDR *v12; // rax
  __int64 v13; // rdx
  int v14; // [rsp+48h] [rbp-70h]
  int v15; // [rsp+58h] [rbp-60h]
  ADDRESS_FAMILY v16; // [rsp+70h] [rbp-48h]
  unsigned __int128 v17; // [rsp+78h] [rbp-40h] BYREF

  v2 = *(volatile signed __int32 **)(SpinLock + 680);
  v3 = a2;
  *(_QWORD *)(SpinLock + 680) = 0LL;
  *((_DWORD *)v2 + 5) = a2;
  if ( _InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFF) == 1 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) )
    {
      v17 = 0LL;
      if ( (unk_140236821 & 0x20) != 0 )
      {
        v5 = *(_DWORD *)(SpinLock + 120) & 8;
        if ( v5 )
        {
          v6 = 23;
        }
        else
        {
          v6 = *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL);
        }
        v16 = v6;
        v7 = v5 != 0;
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 848));
        v9 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL),
               v5 != 0,
               1,
               *(const IN_ADDR **)(*(_QWORD *)(SpinLock + 32) + 16LL),
               *(SCOPE_ID *)(*(_QWORD *)(SpinLock + 32) + 8LL),
               *(_WORD *)(SpinLock + 118));
        v17 = SpinLock;
        v10 = SOCKADDR_SIZE(v6);
        v11 = SOCKADDR_SIZE(v16);
        v12 = InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(SpinLock + 24),
                v7,
                **(_QWORD **)(SpinLock + 32),
                *(_WORD *)(SpinLock + 116));
        McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v13,
          (const GUID *)&v17,
          v11,
          (__int64)v12,
          v10,
          (__int64)v9,
          v3,
          ProcessId,
          v14,
          SpinLock,
          v15,
          0);
      }
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v2)(
      *((_QWORD *)v2 + 1),
      *((unsigned int *)v2 + 5),
      *((_QWORD *)v2 + 3));
    ExFreePoolWithTag((PVOID)v2, 'RDcT');
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
