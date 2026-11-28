/*
 * XREFs of RawCreateEndpointWorkQueueRoutine @ 0x1C009CFD0
 * Callers:
 *     RawCreateEndpoint @ 0x1C009CDB8 (RawCreateEndpoint.c)
 * Callees:
 *     InetFindAndReferenceCompartmentAf @ 0x1C003A88C (InetFindAndReferenceCompartmentAf.c)
 *     RawCloseEndpoint @ 0x1C0094798 (RawCloseEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C009D0E0 (InetInspectCreateEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qhDD @ 0x1C01335A0 (WPP_SF_qhDD.c)
 *     WPP_SF_hDDD @ 0x1C013463C (WPP_SF_hDDD.c)
 *     WPP_SF_hDDd @ 0x1C01346A8 (WPP_SF_hDDd_ea_1C01346A8.c)
 */

__int64 __fastcall RawCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int ThreadObjectCompartmentId; // eax
  int v5; // edi
  __int64 v6; // rax
  int Endpoint; // edi
  __int64 result; // rax
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int ProcessId; // eax
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-38h]

  do
  {
    v2 = (__int64)(a1 - 18);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 80);
    if ( v3 )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(v3);
    else
      ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v2 + 72));
    v5 = ThreadObjectCompartmentId;
    v6 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v2 + 56), ThreadObjectCompartmentId);
    *(_QWORD *)(v2 + 96) = v6;
    if ( v6 )
    {
      Endpoint = InetInspectCreateEndpoint(
                   0,
                   *(unsigned __int16 *)(*(_QWORD *)(v2 + 56) + 24LL),
                   3,
                   *(_DWORD *)(v2 + 64),
                   *(_QWORD *)(v2 + 72),
                   *(_QWORD *)(v2 + 80),
                   v2 + 168,
                   v2,
                   v2 + 88);
      if ( Endpoint < 0 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 72));
          WPP_SF_hDDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            *(_QWORD *)(v2 + 56),
            v15,
            *(unsigned __int16 *)(*(_QWORD *)(v2 + 56) + 24LL),
            *(_DWORD *)(v2 + 64),
            ProcessId,
            Endpoint);
        }
      }
      else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v12 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 72));
        LOWORD(v16) = *(_WORD *)(*(_QWORD *)(v2 + 56) + 24LL);
        WPP_SF_qhDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v13,
          &WPP_3032e1ab51f8cf76488e8940e89c7628_Traceguids,
          v2,
          v16,
          *(_DWORD *)(v2 + 64),
          v12);
      }
      if ( Endpoint >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 152))(
                   *(_QWORD *)(v2 + 160),
                   (unsigned int)Endpoint,
                   v2,
                   RawTlProviderEndpointDispatch);
        continue;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v9 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 72));
        WPP_SF_hDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v10,
          v11,
          *(unsigned __int16 *)(*(_QWORD *)(v2 + 56) + 24LL),
          *(_DWORD *)(v2 + 64),
          v9,
          v5);
      }
      Endpoint = -1073741564;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v2 + 152))(
      *(_QWORD *)(v2 + 160),
      (unsigned int)Endpoint,
      0LL,
      0LL);
    result = RawCloseEndpoint(v2, 0LL);
  }
  while ( a1 );
  return result;
}
