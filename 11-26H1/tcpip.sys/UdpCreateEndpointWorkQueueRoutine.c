/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine
 * Callers:
 *     UdpCreateEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqx_EtwWriteTransfer
 *     QimInspectCreateEndpoint
 *     UdpCloseEndpoint
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r13
  unsigned __int64 v3; // r15
  volatile signed __int32 **v4; // rdi
  _QWORD *v5; // rbp
  __int64 v6; // rcx
  __int64 *v7; // r12
  __int16 v8; // r14
  int Endpoint; // esi
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, _QWORD, unsigned __int64, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  unsigned int ProcessId; // eax
  _KPROCESS *v14; // rcx
  unsigned int v15; // edi
  ULONGLONG ProcessStartKey; // rax
  unsigned int v17; // eax
  _KPROCESS *v18; // rcx
  unsigned int v19; // edi
  ULONGLONG v20; // rax
  __int64 v21; // [rsp+20h] [rbp-98h]
  __int64 v22; // [rsp+28h] [rbp-90h]
  __int64 v23; // [rsp+30h] [rbp-88h]
  __int64 v24; // [rsp+38h] [rbp-80h]
  unsigned __int128 v25; // [rsp+50h] [rbp-68h] BYREF

  do
  {
    v2 = a1;
    v3 = (unsigned __int64)(a1 - 26);
    v4 = (volatile signed __int32 **)a1;
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = *(v2 - 18);
    if ( v6 )
    {
      ObReferenceSecurityDescriptor(v6, 1LL);
    }
    v7 = (__int64 *)(v4 - 17);
    v8 = *(_WORD *)(*(v5 - 21) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v8,
                 2,
                 17,
                 (_KPROCESS *)*(v5 - 20),
                 (struct _KTHREAD *)*(v5 - 19),
                 (__int64)(v4 + 3),
                 v3,
                 v4 - 17);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v7, v8, 17);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v7);
        WfpAleEndpointTeardownHandler((_DWORD *)*v7);
        *v7 = 0LL;
      }
    }
    if ( dword_14022C424 )
    {
      v25 = 0LL;
      if ( (unk_14023682C & 8) != 0 )
      {
        LODWORD(v24) = Endpoint;
        *(_QWORD *)&v25 = v3;
        LODWORD(v23) = Endpoint >= 0;
        LODWORD(v22) = 16;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v25,
          v3,
          v4 - 17,
          v22,
          v23,
          v24);
      }
    }
    if ( Endpoint < 0 )
    {
      if ( dword_14022C424 && (v25 = 0LL, Microsoft_Windows_TCPIPEnableBits < 0) )
      {
        ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)*(v5 - 20));
        v14 = (_KPROCESS *)*(v5 - 20);
        v15 = ProcessId;
        v25 = v3;
        ProcessStartKey = PsGetProcessStartKey(v14);
        LODWORD(v24) = *(unsigned __int16 *)(*(v5 - 21) + 24LL);
        LODWORD(v23) = *(_DWORD *)*(v5 - 16);
        LODWORD(v22) = v15;
        LODWORD(v21) = Endpoint;
        McTemplateK0pqqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_CREATE_ENDPOINT_INSPECTION_FAILURE_V1,
          (const GUID *)&v25,
          v3,
          v21,
          v22,
          v23,
          v24,
          ProcessStartKey);
        v10 = v2[2];
        v11 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64 (__fastcall **)()))v2[1];
      }
      else
      {
LABEL_10:
        v10 = v5[2];
        v11 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64 (__fastcall **)()))v5[1];
        if ( Endpoint >= 0 )
        {
          result = v11(v10, (unsigned int)Endpoint, v3, UdpTlProviderEndpointDispatch);
          continue;
        }
      }
      v11(v10, (unsigned int)Endpoint, 0LL, 0LL);
      result = UdpCloseEndpoint(v3, 0LL);
      continue;
    }
    if ( !dword_14022C424 )
    {
      goto LABEL_10;
    }
    v25 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) == 0 )
    {
      goto LABEL_10;
    }
    v17 = (unsigned int)PsGetProcessId((PEPROCESS)*(v5 - 20));
    v18 = (_KPROCESS *)*(v5 - 20);
    v19 = v17;
    v25 = v3;
    v20 = PsGetProcessStartKey(v18);
    LODWORD(v24) = *(unsigned __int16 *)(*(v5 - 21) + 24LL);
    LODWORD(v23) = *(_DWORD *)*(v5 - 16);
    LODWORD(v22) = v19;
    LODWORD(v21) = 0;
    McTemplateK0pqqqqx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_ENDPOINT_COMPLETE_V1,
      (const GUID *)&v25,
      v3,
      v21,
      v22,
      v23,
      v24,
      v20);
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned __int64, __int64 (__fastcall **)()))v2[1])(
               v2[2],
               (unsigned int)Endpoint,
               v3,
               UdpTlProviderEndpointDispatch);
  }
  while ( a1 );
  return result;
}
