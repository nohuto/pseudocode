/*
 * XREFs of RawCreateEndpointWorkQueueRoutine
 * Callers:
 *     RawCreateEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetInspectCreateEndpoint
 *     McTemplateK0pqqqqxqq_EtwWriteTransfer
 *     RawCloseEndpoint
 */

__int64 __fastcall RawCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  unsigned __int64 v3; // rbp
  volatile signed __int32 **v4; // rcx
  int Endpoint; // r14d
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, _QWORD, unsigned __int64, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  unsigned int v9; // eax
  _KPROCESS *v10; // rcx
  unsigned int v11; // ebx
  int v12; // eax
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned int ProcessId; // eax
  _KPROCESS *v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+30h] [rbp-68h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  ULONGLONG ProcessStartKey; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+48h] [rbp-50h]
  __int64 v22; // [rsp+50h] [rbp-48h]
  unsigned __int128 v23; // [rsp+60h] [rbp-38h] BYREF

  do
  {
    v2 = a1;
    v3 = (unsigned __int64)(a1 - 18);
    v4 = (volatile signed __int32 **)a1;
    a1 = (_QWORD *)*a1;
    Endpoint = InetInspectCreateEndpoint(
                 v3,
                 0LL,
                 *(_WORD *)(*(v2 - 11) + 24LL),
                 3,
                 *((_DWORD *)v2 - 20),
                 (_KPROCESS *)*(v2 - 9),
                 (struct _KTHREAD *)*(v2 - 8),
                 (__int64)(v4 + 3),
                 v3,
                 v4 - 7);
    if ( Endpoint < 0 )
    {
      if ( !dword_14022C424 )
      {
        goto LABEL_4;
      }
      v23 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits >= 0 )
      {
        goto LABEL_4;
      }
      ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)*(v2 - 9));
      v15 = (_KPROCESS *)*(v2 - 9);
      v11 = ProcessId;
      v23 = v3;
      LODWORD(v22) = Endpoint;
      LODWORD(v21) = 3;
      ProcessStartKey = PsGetProcessStartKey(v15);
      v12 = *(_DWORD *)*(v2 - 6);
      v13 = (const EVENT_DESCRIPTOR *)&RAW_CREATE_ENDPOINT_FAILURE;
    }
    else
    {
      if ( !dword_14022C424 )
      {
        goto LABEL_4;
      }
      v23 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) == 0 )
      {
        goto LABEL_4;
      }
      v9 = (unsigned int)PsGetProcessId((PEPROCESS)*(v2 - 9));
      v10 = (_KPROCESS *)*(v2 - 9);
      v11 = v9;
      v23 = v3;
      LODWORD(v22) = 0;
      LODWORD(v21) = 0;
      ProcessStartKey = PsGetProcessStartKey(v10);
      v12 = *(_DWORD *)*(v2 - 6);
      v13 = (const EVENT_DESCRIPTOR *)&RAW_CREATE_ENDPOINT_COMPLETE;
    }
    LODWORD(v19) = v11;
    LODWORD(v18) = v12;
    LODWORD(v17) = *((_DWORD *)v2 - 20);
    LODWORD(v16) = *(unsigned __int16 *)(*(v2 - 11) + 24LL);
    McTemplateK0pqqqqxqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v13,
      (const GUID *)&v23,
      v3,
      v16,
      v17,
      v18,
      v19,
      ProcessStartKey,
      v21,
      v22);
LABEL_4:
    v6 = v2[2];
    v7 = (__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64 (__fastcall **)()))v2[1];
    if ( Endpoint < 0 )
    {
      v7(v6, (unsigned int)Endpoint, 0LL, 0LL);
      result = RawCloseEndpoint(v3, 0LL);
    }
    else
    {
      result = v7(v6, (unsigned int)Endpoint, v3, RawTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
