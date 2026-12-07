/*
 * XREFs of UdpBindEndpointWorkQueueRoutine
 * Callers:
 *     UdpBindEndpoint
 *     UdpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     AleInspectBindRequest
 *     IN6_IS_ADDR_V4MAPPED
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     UdpBindEndpointRequestInspectComplete
 */

void __fastcall UdpBindEndpointWorkQueueRoutine(_QWORD *P)
{
  _QWORD *v2; // r13
  char *v3; // rbp
  _QWORD *v4; // rdi
  _QWORD *v5; // r15
  __int64 v6; // r14
  KSPIN_LOCK *v7; // r15
  int v8; // eax
  int v9; // edi
  _QWORD *v10; // rcx
  int v11; // eax
  __int64 v12; // [rsp+28h] [rbp-90h]
  __int64 v13; // [rsp+30h] [rbp-88h]
  __int64 v14; // [rsp+38h] [rbp-80h]
  __int64 v15; // [rsp+40h] [rbp-78h] BYREF
  __int64 v16; // [rsp+48h] [rbp-70h] BYREF
  GUID v17; // [rsp+50h] [rbp-68h] BYREF

  do
  {
    v2 = P;
    LOBYTE(v15) = 0;
    v3 = (char *)P;
    v16 = 0LL;
    v4 = P;
    v5 = P;
    v6 = P[1];
    P = (_QWORD *)*P;
    KeWaitForSingleObject((PVOID)(v6 + 328), Executive, 0, 0, 0LL);
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v5 + 60)) )
    {
      v11 = *((_DWORD *)v2 + 18);
      *((_WORD *)v2 + 26) = 2;
      *((_DWORD *)v2 + 14) = v11;
      *v10 = 0LL;
      *((_BYTE *)v4 + 50) |= 1u;
    }
    v7 = *(KSPIN_LOCK **)(v6 + 72);
    v8 = AleInspectBindRequest(
           v7,
           (__int64)UdpBindEndpointRequestInspectComplete,
           (__int64)v3,
           (__int64)v2 + 52,
           &v16,
           &v15);
    v9 = v8;
    if ( dword_14022C424 )
    {
      v17 = 0LL;
      if ( (unk_14023682C & 8) != 0 )
      {
        LODWORD(v14) = v8;
        *(_QWORD *)&v17.Data1 = v6;
        LODWORD(v13) = v8 >= 0;
        LODWORD(v12) = 20;
        McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v17, v6, v7, v12, v13, v14);
      }
    }
    if ( v9 != 259 )
    {
      UdpBindEndpointRequestInspectComplete(v3, v9, (unsigned __int8)v15, (char *)v2 + 52, v16);
    }
  }
  while ( P );
}
