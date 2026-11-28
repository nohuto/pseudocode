/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x1C0021510
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C00212E0 (TcpTlProviderEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C00216BC (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00218A0 (WfpAleEndpointCreationHandler.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C005A478 (WfpAleEndpointTeardownHandler.c)
 *     TcpCloseEndpoint @ 0x1C00A4F30 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_qbqqqq @ 0x1C0128E18 (Template_qbqqqq.c)
 *     Template_qpqq @ 0x1C0128EC4 (Template_qpqq.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rbp
  KSPIN_LOCK *v3; // rbx
  KSPIN_LOCK v4; // rcx
  KSPIN_LOCK v5; // rcx
  int ThreadObjectCompartmentId; // eax
  KSPIN_LOCK v7; // rcx
  int v8; // esi
  __int64 v9; // rax
  int v10; // eax
  KSPIN_LOCK v11; // rcx
  _QWORD *v12; // rsi
  unsigned __int16 v13; // r15
  int Endpoint; // edi
  char v15; // al
  __int64 result; // rax
  int v17; // r9d
  int v18; // r8d
  KSPIN_LOCK v19; // rcx
  void *v20; // rdx
  char ProcessId; // al
  int v22; // edx
  __int64 v23; // [rsp+90h] [rbp+0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL);
  do
  {
    v3 = a1 - 15;
    a1 = (_QWORD *)*a1;
    v4 = v3[6];
    if ( v4 )
      ObReferenceSecurityDescriptor(v4, 1LL);
    v5 = v3[5];
    if ( v5 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v5);
    else
      ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(v3[4]);
    v7 = v3[3];
    v8 = ThreadObjectCompartmentId;
    *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *v1 = *(_QWORD *)(v7 + 40);
    v9 = *(_QWORD *)(v7 + 48);
    *(_DWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v8;
    v10 = (*(__int64 (__fastcall **)(unsigned __int64))(v9 + 248))((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL);
    v11 = *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( v10 < 0 )
      v11 = 0LL;
    v3[10] = v11;
    if ( v11 )
    {
      v12 = v3 + 9;
      v13 = *(_WORD *)(v3[3] + 24);
      Endpoint = WfpAleEndpointCreationHandler(0, v13, 1, 6, v3[4], v3[5], (__int64)(v3 + 23), 0LL, (__int64)(v3 + 9));
      if ( Endpoint >= 0 )
      {
        Endpoint = QimInspectCreateEndpoint(0LL, *v12, v13, 6LL);
        if ( Endpoint < 0 )
        {
          WfpStreamEndpointCleanupBegin(*v12);
          WfpAleEndpointTeardownHandler(*v12);
          *v12 = 0LL;
        }
      }
      if ( Endpoint < 0 )
      {
        if ( dword_1C01C00E4 != 1 )
          goto LABEL_17;
        v15 = Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
          goto LABEL_15;
        PsGetProcessId((PEPROCESS)v3[4]);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v3;
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
        v18 = (_DWORD)v1 + 24;
        v19 = v3[3];
        v20 = &TCP_CREATE_ENDPOINT_INSPECTION_FAILURE;
      }
      else
      {
        if ( dword_1C01C00E4 != 1 )
          goto LABEL_17;
        v15 = Microsoft_Windows_TCPIPEnableBits;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
          goto LABEL_15;
        PsGetProcessId((PEPROCESS)v3[4]);
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v3;
        *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
        v18 = (_DWORD)v1 + 72;
        v19 = v3[3];
        v20 = &TCP_CREATE_ENDPOINT_COMPLETE;
      }
    }
    else
    {
      Endpoint = -1073741564;
      if ( dword_1C01C00E4 != 1 )
        goto LABEL_31;
      v15 = Microsoft_Windows_TCPIPEnableBits;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) == 0 )
        goto LABEL_15;
      PsGetProcessId((PEPROCESS)v3[4]);
      *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v3;
      *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
      v18 = (_DWORD)v1 + 56;
      v19 = v3[3];
      v20 = &TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE;
    }
    Template_qbqqqq(v19, (_DWORD)v20, v18, v17);
    if ( dword_1C01C00E4 != 1 )
      goto LABEL_17;
    v15 = Microsoft_Windows_TCPIPEnableBits;
LABEL_15:
    if ( (v15 & 1) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[4]);
      *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v3;
      *(_QWORD *)(((unsigned __int64)&v23 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
      Template_qpqq(v3[3], v22, (_DWORD)v1 + 40, Endpoint, (char)v3, *(_WORD *)(v3[3] + 24), ProcessId);
    }
LABEL_17:
    if ( Endpoint >= 0 )
    {
      result = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)(PKSPIN_LOCK)))v3[16])(
                 v3[17],
                 (unsigned int)Endpoint,
                 v3,
                 &TcpTlProviderEndpointDispatch);
      continue;
    }
LABEL_31:
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD))v3[16])(v3[17], (unsigned int)Endpoint, 0LL, 0LL);
    result = TcpCloseEndpoint(v3);
  }
  while ( a1 );
  return result;
}
