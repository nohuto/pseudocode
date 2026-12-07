/*
 * XREFs of FlpNdisDirectRequestUnderReference
 * Callers:
 *     FlpNdisDirectRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall FlpNdisDirectRequestUnderReference(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        _DWORD *a8)
{
  void *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  _BYTE OidRequest[280]; // [rsp+40h] [rbp-C0h] BYREF

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  v11 = *(void **)(a1 + 1200);
  *(_QWORD *)&OidRequest[40] = a6;
  *(_DWORD *)&OidRequest[48] = a7;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = 1;
  *(_DWORD *)&OidRequest[32] = a4;
  v12 = NdisDirectOidRequest(v11, (PNDIS_OID_REQUEST)OidRequest);
  v13 = v12;
  if ( v12 == 259 )
  {
    if ( !a5 )
    {
      NdisCancelDirectOidRequest(*(NDIS_HANDLE *)(a1 + 1200), OidRequest);
      v13 = 3221226029LL;
      goto LABEL_11;
    }
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v13 = *(unsigned int *)&OidRequest[272];
  }
  if ( (((_DWORD)v13 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v13 == -1073676265 )
    {
      v13 = 3221225659LL;
    }
  }
  else
  {
    if ( a8 )
    {
      *a8 = *(_DWORD *)&OidRequest[56];
    }
    v13 = 3221291030LL;
  }
LABEL_11:
  v14 = NdisConvertNdisStatusToNtStatus(v13);
  v15 = v14;
  if ( v14 < 0 && (unk_14023682D & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_OID_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      a4,
      v14);
  }
  return v15;
}
