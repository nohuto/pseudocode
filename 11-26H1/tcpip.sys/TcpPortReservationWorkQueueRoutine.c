/*
 * XREFs of TcpPortReservationWorkQueueRoutine
 * Callers:
 *     TcpSetSockOptEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AcquirePortReservationWithFlags
 *     InetGetCompartmentContext
 *     InetReleasePortReservation
 *     InetVerifyAccessToPortReservation
 *     McTemplateK0qqhhx_EtwWriteTransfer
 *     RhAppendHistory
 *     TcpCleanupEndpoint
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
  __int64 v12; // rbx
  PERESOURCE *v13; // rax
  __int16 *v14; // rcx
  _DWORD *v15; // rdx
  __int16 v16; // r12
  PERESOURCE *CompartmentContext; // rax
  __int16 v18; // r15
  unsigned int ProcessId; // eax
  _KPROCESS *v20; // rcx
  int v21; // ebx
  char ProcessStartKey; // al
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // eax
  _KPROCESS *v26; // rcx
  int v27; // ebx
  char v28; // al
  __int16 v29; // [rsp+40h] [rbp-38h] BYREF
  __int64 v30; // [rsp+48h] [rbp-30h] BYREF
  _DWORD *v31; // [rsp+50h] [rbp-28h]
  unsigned __int128 v32; // [rsp+58h] [rbp-20h] BYREF

  do
  {
    v2 = *(_DWORD **)P;
    v3 = 0LL;
    v4 = P[8];
    v5 = *((_QWORD *)P + 1);
    v6 = *((_QWORD *)P + 6);
    v31 = *(_DWORD **)P;
    if ( v4 == -1744830364 )
    {
      if ( v6 < 4 || *((_QWORD *)P + 8) < 0x10uLL )
      {
LABEL_20:
        v8 = -1073741306;
        goto LABEL_9;
      }
      v14 = (__int16 *)*((_QWORD *)P + 5);
      v15 = *(_DWORD **)(v5 + 88);
      v30 = 0LL;
      v16 = v14[1];
      LODWORD(v15) = *v15;
      v29 = *v14;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, (int)v15);
      v8 = AcquirePortReservationWithFlags(*CompartmentContext, &v29, v16, v5, *(PEPROCESS *)(v5 + 40), &v30, 0);
      if ( v8 >= 0 )
      {
        v18 = v29;
        if ( dword_14022C424 )
        {
          v32 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 40));
            v20 = *(_KPROCESS **)(v5 + 40);
            v21 = ProcessId;
            v32 = (unsigned __int64)v5;
            ProcessStartKey = PsGetProcessStartKey(v20);
            McTemplateK0qqhhx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_ENDPOINT_ACQUIRE_PORT_RESERVATION_V1,
              (const GUID *)&v32,
              v21,
              0,
              v18,
              v16,
              ProcessStartKey);
          }
        }
        v23 = *((_QWORD *)P + 7);
        v3 = 16LL;
        v24 = v30;
        *(_WORD *)v23 = v18;
        *(_WORD *)(v23 + 2) = v16;
        *(_QWORD *)(v23 + 8) = v24;
        goto LABEL_8;
      }
      if ( dword_14022C424 )
      {
        v32 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v25 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 40));
          v26 = *(_KPROCESS **)(v5 + 40);
          v27 = v25;
          v32 = (unsigned __int64)v5;
          v28 = PsGetProcessStartKey(v26);
          McTemplateK0qqhhx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_ENDPOINT_FAILED_PORT_RESERVATION_V1,
            (const GUID *)&v32,
            v27,
            v8,
            v29,
            v16,
            v28);
        }
      }
    }
    else if ( v4 == -1744830363 )
    {
      if ( v6 < 8 )
      {
        goto LABEL_20;
      }
      v12 = **((_QWORD **)P + 5);
      v13 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88));
      v8 = InetReleasePortReservation(*v13, v12, *(_QWORD *)(v5 + 40)) == 0 ? 0xC000000D : 0;
    }
    else
    {
      if ( v6 < 8 )
      {
        goto LABEL_20;
      }
      v7 = **((_QWORD **)P + 5);
      if ( !v7
        || (v11 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v5 + 88)),
            v8 = InetVerifyAccessToPortReservation(*v11, v7, *(_QWORD *)(v5 + 40)),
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
        v2 = v31;
      }
    }
LABEL_9:
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64))P + 2))(*((_QWORD *)P + 3), (unsigned int)v8, v3);
    v9 = _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8));
    if ( v9 < 0 )
    {
      KeBugCheck(0x1Cu);
    }
    v10 = P;
    P = v2;
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((int *)EndpointReferenceHistory, v9, v5);
    }
    if ( !v9 )
    {
      TcpCleanupEndpoint(v5);
    }
    ExFreePoolWithTag(v10, 'WEcT');
  }
  while ( v2 );
}
