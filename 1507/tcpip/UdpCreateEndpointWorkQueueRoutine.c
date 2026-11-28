/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine @ 0x1C0021160
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0020FC0 (UdpTlProviderEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0132584 (UdpCreateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C00216BC (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00218A0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C005A478 (WfpAleEndpointTeardownHandler.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     UdpCloseEndpoint @ 0x1C01320C8 (UdpCloseEndpoint.c)
 *     WPP_SF_qhD @ 0x1C0133538 (WPP_SF_qhD.c)
 *     WPP_SF_qhDD @ 0x1C01335A0 (WPP_SF_qhDD.c)
 *     WPP_SF_qhDd @ 0x1C013360C (WPP_SF_qhDd_ea_1C013360C.c)
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  int ThreadObjectCompartmentId; // eax
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  unsigned __int16 v12; // bp
  int Endpoint; // edi
  __int64 result; // rax
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int ProcessId; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+50h] [rbp-38h] BYREF
  __int64 v25; // [rsp+58h] [rbp-30h]
  __int64 v26; // [rsp+60h] [rbp-28h]

  do
  {
    v2 = (__int64)(a1 - 20);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 56);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = *(_QWORD *)(v2 + 48);
    if ( v4 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v4);
    else
      ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 40));
    v6 = *(_QWORD *)(v2 + 32);
    v7 = ThreadObjectCompartmentId;
    v26 = 0LL;
    v25 = 0LL;
    v24 = *(_QWORD *)(v6 + 40);
    v8 = *(_QWORD *)(v6 + 48);
    LODWORD(v26) = v7;
    v9 = (*(__int64 (__fastcall **)(__int64 *))(v8 + 248))(&v24);
    v10 = v25;
    if ( v9 < 0 )
      v10 = 0LL;
    *(_QWORD *)(v2 + 72) = v10;
    if ( v10 )
    {
      v11 = (_QWORD *)(v2 + 64);
      v12 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
      Endpoint = WfpAleEndpointCreationHandler(
                   0,
                   v12,
                   2,
                   17,
                   *(_QWORD *)(v2 + 40),
                   *(_QWORD *)(v2 + 48),
                   v2 + 184,
                   v2,
                   v2 + 64);
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(0LL, *v11, v12, 17LL);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v11);
          WfpAleEndpointTeardownHandler(*v11);
          *v11 = 0LL;
        }
      }
      if ( Endpoint < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
          LOWORD(v23) = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
          WPP_SF_qhDd(*((_QWORD *)WPP_GLOBAL_Control + 3), v21, v22, v2, v23, ProcessId, Endpoint);
        }
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v17 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        LOWORD(v23) = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        WPP_SF_qhD(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v19, v2, v23, v17);
      }
      if ( Endpoint >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 168))(
                   *(_QWORD *)(v2 + 176),
                   (unsigned int)Endpoint,
                   v2,
                   UdpTlProviderEndpointDispatch);
        continue;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v15 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 40));
        LOWORD(v23) = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        WPP_SF_qhDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v16,
          &WPP_d42345a9337ff5384ee5963b10017181_Traceguids,
          v2,
          v23,
          v15,
          v7);
      }
      Endpoint = -1073741564;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v2 + 168))(
      *(_QWORD *)(v2 + 176),
      (unsigned int)Endpoint,
      0LL,
      0LL);
    result = UdpCloseEndpoint(v2, 0LL);
  }
  while ( a1 );
  return result;
}
