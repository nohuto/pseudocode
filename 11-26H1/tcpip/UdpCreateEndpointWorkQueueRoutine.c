/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine @ 0x1400A4EE0
 * Callers:
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1400A3D10 (QimInspectCreateEndpoint.c)
 *     UdpCloseEndpoint @ 0x1400F15C8 (UdpCloseEndpoint.c)
 *     McTemplateK0pqqqqx_EtwWriteTransfer @ 0x1401202E0 (McTemplateK0pqqqqx_EtwWriteTransfer.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r13
  __int64 v3; // r15
  volatile signed __int32 **v4; // rdi
  _QWORD *v5; // rbp
  __int64 v6; // rcx
  __int64 *v7; // r12
  __int16 v8; // r14
  int Endpoint; // esi
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  unsigned __int8 ProcessId; // al
  __int64 v14; // rcx
  char v15; // di
  char ProcessStartKey; // al
  unsigned __int8 v17; // al
  __int64 v18; // rcx
  char v19; // di
  char v20; // al
  __int128 v21; // [rsp+50h] [rbp-68h] BYREF

  do
  {
    v2 = a1;
    v3 = (__int64)(a1 - 26);
    v4 = (volatile signed __int32 **)a1;
    v5 = a1;
    a1 = (_QWORD *)*a1;
    v6 = *(v2 - 18);
    if ( v6 )
      ObReferenceSecurityDescriptor(v6, 1LL);
    v7 = (__int64 *)(v4 - 17);
    v8 = *(_WORD *)(*(v5 - 21) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(0LL, v8, 2, 17, *(v5 - 20), *(v5 - 19), (__int64)(v4 + 3), v3, v4 - 17);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v7, v8, 17);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v7);
        WfpAleEndpointTeardownHandler((PKSPIN_LOCK)*v7);
        *v7 = 0LL;
      }
    }
    if ( dword_14022C424 )
    {
      v21 = 0LL;
      if ( (byte_14023682C & 8) != 0 )
      {
        *(_QWORD *)&v21 = v3;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&INET_INSPECT,
          (__int64)&v21,
          v3,
          (__int64)(v4 - 17),
          16,
          Endpoint >= 0,
          Endpoint);
      }
    }
    if ( Endpoint < 0 )
    {
      if ( dword_14022C424 && (v21 = 0LL, Microsoft_Windows_TCPIPEnableBits < 0) )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)*(v5 - 20));
        v14 = *(v5 - 20);
        v15 = ProcessId;
        v21 = (unsigned __int64)v3;
        ProcessStartKey = PsGetProcessStartKey(v14);
        McTemplateK0pqqqqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE_V1,
          (unsigned int)&v21,
          v3,
          Endpoint,
          v15,
          *(_DWORD *)*(v5 - 16),
          *(_WORD *)(*(v5 - 21) + 24LL),
          ProcessStartKey);
        v10 = v2[2];
        v11 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))v2[1];
      }
      else
      {
LABEL_10:
        v10 = v5[2];
        v11 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))v5[1];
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
      goto LABEL_10;
    v21 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) == 0 )
      goto LABEL_10;
    v17 = (unsigned __int8)PsGetProcessId((PEPROCESS)*(v5 - 20));
    v18 = *(v5 - 20);
    v19 = v17;
    v21 = (unsigned __int64)v3;
    v20 = PsGetProcessStartKey(v18);
    McTemplateK0pqqqqx_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE_V1,
      (unsigned int)&v21,
      v3,
      0,
      v19,
      *(_DWORD *)*(v5 - 16),
      *(_WORD *)(*(v5 - 21) + 24LL),
      v20);
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))v2[1])(
               v2[2],
               (unsigned int)Endpoint,
               v3,
               UdpTlProviderEndpointDispatch);
  }
  while ( a1 );
  return result;
}
