/*
 * XREFs of TcpPortReservationWorkQueueRoutine @ 0x1400F3300
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     AcquirePortReservationWithFlags @ 0x1400F2EB8 (AcquirePortReservationWithFlags.c)
 *     InetVerifyAccessToPortReservation @ 0x1400F3568 (InetVerifyAccessToPortReservation.c)
 *     InetReleasePortReservation @ 0x1401538E8 (InetReleasePortReservation.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x14015E8A0 (McTemplateK0qqhhx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpPortReservationWorkQueueRoutine(_DWORD *P)
{
  _DWORD *v2; // r15
  __int64 v3; // r13
  int v4; // ecx
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  signed int v8; // r14d
  __int64 v9; // rbx
  PVOID v10; // r14
  PERESOURCE *v11; // rax
  PERESOURCE *v12; // rax
  __int16 *v13; // rcx
  _DWORD *v14; // rdx
  __int16 v15; // r12
  PERESOURCE *CompartmentContext; // rax
  __int16 v17; // r15
  unsigned int ProcessId; // eax
  __int64 v19; // rcx
  unsigned int v20; // ebx
  char ProcessStartKey; // al
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rcx
  unsigned int v26; // ebx
  char v27; // al
  __int16 v28; // [rsp+40h] [rbp-38h] BYREF
  __int64 v29; // [rsp+48h] [rbp-30h] BYREF
  _DWORD *v30; // [rsp+50h] [rbp-28h]
  __int128 v31; // [rsp+58h] [rbp-20h] BYREF

  do
  {
    v2 = *(_DWORD **)P;
    v3 = 0LL;
    v4 = P[8];
    v5 = *((_QWORD *)P + 1);
    v6 = *((_QWORD *)P + 6);
    v30 = *(_DWORD **)P;
    if ( v4 == -1744830364 )
    {
      if ( v6 < 4 || *((_QWORD *)P + 8) < 0x10uLL )
      {
LABEL_20:
        v8 = -1073741306;
        goto LABEL_9;
      }
      v13 = (__int16 *)*((_QWORD *)P + 5);
      v14 = *(_DWORD **)(v5 + 88);
      v29 = 0LL;
      v15 = v13[1];
      LODWORD(v14) = *v14;
      v28 = *v13;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, (unsigned int)v14);
      v8 = AcquirePortReservationWithFlags(*CompartmentContext, &v28, v15, v5, *(PEPROCESS *)(v5 + 40), &v29, 0);
      if ( v8 >= 0 )
      {
        v17 = v28;
        if ( dword_14022C424 )
        {
          v31 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 40));
            v19 = *(_QWORD *)(v5 + 40);
            v20 = ProcessId;
            v31 = (unsigned __int64)v5;
            ProcessStartKey = PsGetProcessStartKey(v19);
            McTemplateK0qqhhx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION_V1,
              (unsigned int)&v31,
              v20,
              0,
              v17,
              v15,
              ProcessStartKey);
          }
        }
        v22 = *((_QWORD *)P + 7);
        v3 = 16LL;
        v23 = v29;
        *(_WORD *)v22 = v17;
        *(_WORD *)(v22 + 2) = v15;
        *(_QWORD *)(v22 + 8) = v23;
        goto LABEL_8;
      }
      if ( dword_14022C424 )
      {
        v31 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v24 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 40));
          v25 = *(_QWORD *)(v5 + 40);
          v26 = v24;
          v31 = (unsigned __int64)v5;
          v27 = PsGetProcessStartKey(v25);
          McTemplateK0qqhhx_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ENDPOINT_FAILED_PORT_RESERVATION_V1,
            (unsigned int)&v31,
            v26,
            v8,
            v28,
            v15,
            v27);
        }
      }
    }
    else if ( v4 == -1744830363 )
    {
      if ( v6 < 8 )
        goto LABEL_20;
      v12 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88));
      v8 = (unsigned __int8)InetReleasePortReservation(*v12) == 0 ? 0xC000000D : 0;
    }
    else
    {
      if ( v6 < 8 )
        goto LABEL_20;
      v7 = **((_QWORD **)P + 5);
      if ( !v7
        || (v11 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88)),
            v8 = InetVerifyAccessToPortReservation(*v11),
            v8 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v5 + 256), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v5 + 16) & 1) != 0 )
        {
          v8 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v5 + 248) = v7;
          v8 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 256), 0, 1, 0);
LABEL_8:
        v2 = v30;
      }
    }
LABEL_9:
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64))P + 2))(*((_QWORD *)P + 3), (unsigned int)v8, v3);
    v9 = _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8));
    if ( v9 < 0 )
      KeBugCheck(0x1Cu);
    v10 = P;
    P = v2;
    if ( EndpointReferenceHistory )
      RhAppendHistory((int *)EndpointReferenceHistory, v9, v5);
    if ( !v9 )
      TcpCleanupEndpoint(v5);
    ExFreePoolWithTag(v10, 0x57456354u);
  }
  while ( v2 );
}
