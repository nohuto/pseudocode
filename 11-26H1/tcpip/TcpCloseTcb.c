/*
 * XREFs of TcpCloseTcb @ 0x1400C03B0
 * Callers:
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1400C0380 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpAbortTcb @ 0x1400C1B80 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1400C14D0 (TcpCloseTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCloseTcb(unsigned __int64 SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // r12
  _QWORD *v7; // rax
  __int16 v8; // dx
  void (__fastcall *v9)(__int64, GUID *, __int64, _QWORD); // rdi
  _DWORD *v10; // r14
  __int16 v11; // r12
  __int16 v12; // r13
  _DWORD *v13; // r15
  struct _KPROCESS *v14; // rcx
  GUID *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int v19; // esi
  int v20; // edx
  ADDRESS_FAMILY v21; // di
  ADDRESS_FAMILY v22; // si
  char v23; // r14
  char *v24; // r15
  int v25; // esi
  int v26; // edi
  char *v27; // rax
  GUID v28[2]; // [rsp+68h] [rbp-29h] BYREF
  __int128 v29; // [rsp+88h] [rbp-9h] BYREF
  __int128 v30; // [rsp+98h] [rbp+7h]
  _BYTE v31[20]; // [rsp+A8h] [rbp+17h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *(_DWORD *)(SpinLock + 120);
  v6 = v4;
  *(_DWORD *)(SpinLock + 120) = v5 | 0x4000000;
  if ( a2 )
  {
    *(_QWORD *)(SpinLock + 664) = *a2;
    *(_QWORD *)(SpinLock + 672) = a2[1];
    if ( dword_14022C424 )
    {
      if ( !TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0 )
      {
        v28[0] = 0LL;
        if ( (byte_140236821 & 0x10) != 0 )
        {
          v20 = v5 & 8;
          if ( v20 )
          {
            v21 = 23;
            v22 = 23;
          }
          else
          {
            v21 = *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL);
            v22 = v21;
          }
          v23 = v20 != 0;
          v24 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL),
                  v20 != 0,
                  1,
                  *(_BYTE **)(*(_QWORD *)(SpinLock + 32) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(SpinLock + 32) + 8LL),
                  *(_WORD *)(SpinLock + 118));
          v28[0] = (GUID)SpinLock;
          v25 = SOCKADDR_SIZE(v22);
          v26 = SOCKADDR_SIZE(v21);
          v27 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(SpinLock + 24),
                  v23,
                  **(_QWORD **)(SpinLock + 32),
                  *(_WORD *)(SpinLock + 116));
          McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CLOSE_TCB_REQUEST_V1,
            v28,
            v26,
            (__int64)v27,
            v25,
            (__int64)v24,
            0,
            0,
            0,
            SpinLock,
            0);
        }
      }
    }
  }
  if ( (*(_DWORD *)(SpinLock + 124) & 2) == 0 )
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  v7 = *(_QWORD **)(SpinLock + 32);
  if ( v7 )
  {
    v8 = *(_WORD *)(SpinLock + 818);
    if ( v8 )
    {
      v9 = (void (__fastcall *)(__int64, GUID *, __int64, _QWORD))qword_140236468;
      if ( qword_140236468 )
      {
        memset(v28, 0, 28);
        v29 = 0LL;
        v30 = 0LL;
        memset(v31, 0, sizeof(v31));
        v10 = (_DWORD *)v7[2];
        v11 = *(_WORD *)(SpinLock + 118);
        v12 = *(_WORD *)(SpinLock + 116);
        v13 = **(_DWORD ***)(*v7 + 16LL);
        v14 = *(struct _KPROCESS **)(SpinLock + 848);
        if ( v8 == 2 )
        {
          if ( v14 )
            v28[0].Data1 = (unsigned int)PsGetProcessId(v14);
          v15 = v28;
          *(_DWORD *)&v28[0].Data4[4] = *v13;
          v16 = 28LL;
          *(_DWORD *)v28[0].Data4 = *v10;
          v17 = 1549LL;
          *(_DWORD *)&v28[0].Data2 = 0;
          HIWORD(v28[1].Data1) = v12;
          LOWORD(v28[1].Data1) = v11;
          *(_QWORD *)&v28[1].Data2 = 0LL;
        }
        else
        {
          v19 = 1549;
          if ( dword_140236190 == 6 )
            v19 = 1565;
          if ( v14 )
            LODWORD(v29) = (unsigned int)PsGetProcessId(v14);
          v15 = (GUID *)&v29;
          DWORD2(v30) = *v13;
          v16 = 52LL;
          v17 = v19;
          DWORD2(v29) = *v10;
          HIDWORD(v30) = v13[1];
          HIDWORD(v29) = v10[1];
          *(_DWORD *)v31 = v13[2];
          LODWORD(v30) = v10[2];
          *(_DWORD *)&v31[4] = v13[3];
          DWORD1(v30) = v10[3];
          DWORD1(v29) = 0;
          *(_WORD *)&v31[10] = v12;
          *(_WORD *)&v31[8] = v11;
          *(_QWORD *)&v31[12] = 0LL;
        }
        v9(v17, v15, v16, 0LL);
      }
    }
  }
  if ( (*(_DWORD *)(SpinLock + 120) & 1) != 0 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseTcbWorkQueue, SpinLock + 696);
  *(_QWORD *)(SpinLock + 696) = 0LL;
  return TcpCloseTcbWorkQueueRoutine();
}
