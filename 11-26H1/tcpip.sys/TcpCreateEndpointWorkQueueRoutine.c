/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine
 * Callers:
 *     TcpCreateEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer
 *     McTemplateK0qpqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     QimInspectCreateEndpoint
 *     TcpCloseEndpoint
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r14
  KSPIN_LOCK *v3; // r13
  volatile signed __int32 **v4; // rdi
  __int64 v5; // rcx
  __int64 *v6; // r12
  __int16 v7; // r15
  int Endpoint; // esi
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)()); // rax
  KIRQL v11; // al
  _KPROCESS *v12; // rdi
  KIRQL v13; // r15
  _DWORD *v14; // rdi
  unsigned __int8 v15; // al
  _KPROCESS *v16; // rcx
  char v17; // di
  char v18; // al
  __int64 v19; // r9
  unsigned int ProcessId; // eax
  _KPROCESS *v21; // rcx
  unsigned int v22; // edi
  ULONGLONG ProcessStartKey; // rax
  char v24; // al
  __int64 v25; // rcx
  volatile signed __int32 **v26; // [rsp+20h] [rbp-A9h]
  __int64 v27; // [rsp+30h] [rbp-99h]
  __int64 v28; // [rsp+38h] [rbp-91h]
  __int64 v29; // [rsp+40h] [rbp-89h]
  __int64 v30; // [rsp+48h] [rbp-81h]
  _QWORD Src[12]; // [rsp+60h] [rbp-69h] BYREF
  unsigned __int128 v32; // [rsp+C0h] [rbp-9h] BYREF

  do
  {
    v2 = a1;
    v3 = a1 - 18;
    v4 = (volatile signed __int32 **)a1;
    a1 = (_QWORD *)*a1;
    v5 = *(v2 - 11);
    if ( v5 )
    {
      ObReferenceSecurityDescriptor(v5, 1LL);
    }
    v6 = (__int64 *)(v4 - 8);
    v7 = *(_WORD *)(*(v2 - 14) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v7,
                 1,
                 6,
                 (_KPROCESS *)*(v2 - 13),
                 (struct _KTHREAD *)*(v2 - 12),
                 (__int64)(v4 + 8),
                 0LL,
                 v4 - 8);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v6, v7, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v6);
        WfpAleEndpointTeardownHandler((_DWORD *)*v6);
        *v6 = 0LL;
      }
    }
    if ( dword_14022C424 )
    {
      v32 = 0LL;
      if ( (unk_14023682C & 8) != 0 )
      {
        *(_QWORD *)&v32 = v3;
        v26 = v4 - 8;
        McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, (const GUID *)&v32, v3);
      }
    }
    if ( Endpoint >= 0 )
    {
      if ( !dword_14022C424 )
      {
        goto LABEL_14;
      }
      v32 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)*(v2 - 13));
        v21 = (_KPROCESS *)*(v2 - 13);
        v22 = ProcessId;
        v32 = (unsigned __int64)v3;
        ProcessStartKey = PsGetProcessStartKey(v21);
        LODWORD(v30) = *(unsigned __int16 *)(*(v2 - 14) + 24LL);
        LODWORD(v29) = *(_DWORD *)*(v2 - 7);
        LODWORD(v28) = v22;
        LODWORD(v27) = 0;
        LODWORD(v26) = 0;
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CREATE_ENDPOINT_COMPLETE_V2,
          (const GUID *)&v32,
          v3,
          v26,
          0LL,
          v27,
          v28,
          v29,
          v30,
          ProcessStartKey);
      }
      goto LABEL_11;
    }
    v11 = KfRaiseIrql(2u);
    v12 = (_KPROCESS *)*(v2 - 13);
    v13 = v11;
    memset(Src, 0, sizeof(Src));
    LODWORD(Src[7]) = Endpoint;
    Src[11] = 0x600000000LL;
    Src[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v12 )
    {
      LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v12);
      Src[10] = PsGetProcessStartKey(v12);
    }
    else
    {
      LODWORD(Src[9]) = -1;
      Src[10] = -1LL;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
    {
      ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
    }
    v14 = TcpFailureTraceRingBuffer;
    memmove(
      (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
             + (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                          - 1))
             * *(_DWORD *)TcpFailureTraceRingBuffer),
      Src,
      *(unsigned int *)TcpFailureTraceRingBuffer);
    ++v14[2];
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v13);
    if ( dword_14022C424 )
    {
      v32 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v15 = (unsigned __int8)PsGetProcessId((PEPROCESS)*(v2 - 13));
        v16 = (_KPROCESS *)*(v2 - 13);
        v17 = v15;
        v32 = (unsigned __int64)v3;
        v18 = PsGetProcessStartKey(v16);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (const GUID *)&v32,
          v19,
          (int)v26,
          Endpoint,
          v17,
          *(_DWORD *)*(v2 - 7),
          *(_WORD *)(*(v2 - 14) + 24LL),
          v18);
      }
LABEL_11:
      if ( dword_14022C424 )
      {
        v32 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
        {
          v24 = (unsigned __int8)PsGetProcessId((PEPROCESS)*(v2 - 13));
          v25 = *(v2 - 14);
          v32 = (unsigned __int64)v3;
          McTemplateK0qpqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            *(unsigned __int16 *)(v25 + 24),
            (const GUID *)&v32,
            Endpoint,
            (char)v3,
            *(_WORD *)(v25 + 24),
            v24);
        }
      }
    }
LABEL_14:
    v9 = v2[2];
    v10 = (void (__fastcall *)(__int64, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)()))v2[1];
    if ( Endpoint < 0 )
    {
      v10(v9, (unsigned int)Endpoint, 0LL, 0LL);
      TcpCloseEndpoint(v3, 0LL);
    }
    else
    {
      v10(v9, (unsigned int)Endpoint, v3, TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
}
