/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1400A32D0
 * Callers:
 *     TcpCreateEndpoint @ 0x140102050 (TcpCreateEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpCloseEndpoint @ 0x1400665F0 (TcpCloseEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1400A3D10 (QimInspectCreateEndpoint.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x14011FC34 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     McTemplateK0qpqq_EtwWriteTransfer @ 0x140121254 (McTemplateK0qpqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x140151E3C (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r14
  _BYTE *v3; // r13
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  PKSPIN_LOCK *v6; // r12
  unsigned __int16 v7; // r15
  int Endpoint; // esi
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, _QWORD, _BYTE *, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  KIRQL v12; // al
  struct _KPROCESS *v13; // rdi
  KIRQL v14; // r15
  _DWORD *v15; // rdi
  unsigned __int8 v16; // al
  __int64 v17; // rcx
  char v18; // di
  char v19; // al
  int v20; // r9d
  unsigned __int8 ProcessId; // al
  __int64 v22; // rcx
  char v23; // di
  char ProcessStartKey; // al
  char v25; // al
  __int64 v26; // rcx
  int v27; // [rsp+20h] [rbp-A9h]
  _QWORD Src[12]; // [rsp+60h] [rbp-69h] BYREF
  __int128 v29; // [rsp+C0h] [rbp-9h] BYREF

  do
  {
    v2 = a1;
    v3 = a1 - 18;
    v4 = a1;
    a1 = (_QWORD *)*a1;
    v5 = *(v2 - 11);
    if ( v5 )
      ObReferenceSecurityDescriptor(v5, 1LL);
    v6 = (PKSPIN_LOCK *)(v4 - 8);
    v7 = *(_WORD *)(*(v2 - 14) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0,
                 v7,
                 1,
                 6,
                 *(v2 - 13),
                 *(v2 - 12),
                 (__int64)(v4 + 8),
                 0LL,
                 (__int64)(v4 - 8));
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v6, v7, 6LL);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v6);
        WfpAleEndpointTeardownHandler(*v6);
        *v6 = 0LL;
      }
    }
    if ( dword_14022C424 )
    {
      v29 = 0LL;
      if ( (byte_14023682C & 8) != 0 )
      {
        *(_QWORD *)&v29 = v3;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&INET_INSPECT,
          (__int64)&v29,
          (__int64)v3,
          (__int64)(v4 - 8),
          16,
          Endpoint >= 0,
          Endpoint);
      }
    }
    if ( Endpoint >= 0 )
    {
      if ( !dword_14022C424 )
        goto LABEL_14;
      v29 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)*(v2 - 13));
        v22 = *(v2 - 13);
        v23 = ProcessId;
        v29 = (unsigned __int64)v3;
        ProcessStartKey = PsGetProcessStartKey(v22);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPLETE_V2,
          (unsigned int)&v29,
          (_DWORD)v3,
          0,
          0LL,
          0,
          v23,
          *(_DWORD *)*(v2 - 7),
          *(_WORD *)(*(v2 - 14) + 24LL),
          ProcessStartKey);
      }
      goto LABEL_11;
    }
    v12 = KfRaiseIrql(2u);
    v13 = (struct _KPROCESS *)*(v2 - 13);
    v14 = v12;
    memset(Src, 0, sizeof(Src));
    LODWORD(Src[7]) = Endpoint;
    Src[11] = 0x600000000LL;
    Src[8] = MEMORY[0xFFFFF78000000014];
    if ( v13 )
    {
      LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v13);
      Src[10] = PsGetProcessStartKey(v13);
    }
    else
    {
      LODWORD(Src[9]) = -1;
      Src[10] = -1LL;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
      ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
    v15 = TcpFailureTraceRingBuffer;
    memmove(
      (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
             + (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                          - 1))
             * *(_DWORD *)TcpFailureTraceRingBuffer),
      Src,
      *(unsigned int *)TcpFailureTraceRingBuffer);
    ++v15[2];
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v14);
    if ( dword_14022C424 )
    {
      v29 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v16 = (unsigned __int8)PsGetProcessId((PEPROCESS)*(v2 - 13));
        v17 = *(v2 - 13);
        v18 = v16;
        v29 = (unsigned __int64)v3;
        v19 = PsGetProcessStartKey(v17);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)&v29,
          v20,
          v27,
          Endpoint,
          v18,
          *(_DWORD *)*(v2 - 7),
          *(_WORD *)(*(v2 - 14) + 24LL),
          v19);
      }
LABEL_11:
      if ( dword_14022C424 )
      {
        v29 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
        {
          v25 = (unsigned __int8)PsGetProcessId((PEPROCESS)*(v2 - 13));
          v26 = *(v2 - 14);
          v29 = (unsigned __int64)v3;
          McTemplateK0qpqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            *(unsigned __int16 *)(v26 + 24),
            (unsigned int)&v29,
            Endpoint,
            (char)v3,
            *(_WORD *)(v26 + 24),
            v25);
        }
      }
    }
LABEL_14:
    v9 = v2[2];
    v10 = (__int64 (__fastcall *)(__int64, _QWORD, _BYTE *, __int64 (__fastcall **)()))v2[1];
    if ( Endpoint < 0 )
    {
      v10(v9, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v3, 0LL);
    }
    else
    {
      result = v10(v9, (unsigned int)Endpoint, v3, TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
