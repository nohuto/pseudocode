/*
 * XREFs of TcpBindEndpointWorkQueueRoutine
 * Callers:
 *     TcpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     AleInspectBindRequest
 *     IN6_IS_ADDR_V4MAPPED
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpBindEndpointRequestInspectComplete
 *     TcpRecentFailureTrace
 */

void __fastcall TcpBindEndpointWorkQueueRoutine(_QWORD *P)
{
  _QWORD *v2; // r13
  char *v3; // rbp
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  __int64 v6; // r15
  ADDRESS_FAMILY *v7; // r14
  KSPIN_LOCK *v8; // rdi
  int v9; // eax
  int v10; // esi
  _QWORD *v11; // rcx
  int v12; // eax
  KIRQL v13; // di
  UCHAR v14; // al
  __int64 v15; // [rsp+28h] [rbp-90h]
  __int64 v16; // [rsp+30h] [rbp-88h]
  __int64 v17; // [rsp+38h] [rbp-80h]
  __int64 v18; // [rsp+40h] [rbp-78h] BYREF
  __int64 v19; // [rsp+48h] [rbp-70h] BYREF
  GUID v20; // [rsp+50h] [rbp-68h] BYREF

  do
  {
    v2 = P;
    LOBYTE(v18) = 0;
    v3 = (char *)P;
    v19 = 0LL;
    v4 = P;
    v5 = P;
    v6 = P[1];
    P = (_QWORD *)*P;
    KeWaitForSingleObject((PVOID)(v6 + 256), Executive, 0, 0, 0LL);
    v7 = (ADDRESS_FAMILY *)v2 + 26;
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v5 + 60)) )
    {
      v12 = *((_DWORD *)v2 + 18);
      *v7 = 2;
      *((_DWORD *)v2 + 14) = v12;
      *v11 = 0LL;
      *((_BYTE *)v4 + 50) |= 1u;
    }
    v8 = *(KSPIN_LOCK **)(v6 + 80);
    v9 = AleInspectBindRequest(
           v8,
           (__int64)TcpBindEndpointRequestInspectComplete,
           (__int64)v3,
           (__int64)v2 + 52,
           &v19,
           &v18);
    v10 = v9;
    if ( dword_14022C424 )
    {
      v20 = 0LL;
      if ( (unk_14023682C & 8) != 0 )
      {
        LODWORD(v17) = v9;
        *(_QWORD *)&v20.Data1 = v6;
        LODWORD(v16) = v9 >= 0;
        LODWORD(v15) = 20;
        McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, &v20, v6, v8, v15, v16, v17);
      }
    }
    if ( v10 < 0 )
    {
      v13 = KfRaiseIrql(2u);
      v14 = SOCKADDR_SIZE(*v7);
      TcpRecentFailureTrace(v14, (char *)v2 + 52, 0, 0LL, *(_KPROCESS **)(v6 + 40), v10, 0, 2u);
      KeLowerIrql(v13);
    }
    else if ( v10 == 259 )
    {
      continue;
    }
    TcpBindEndpointRequestInspectComplete(v3, v10, v18, (char *)v2 + 52, v19);
  }
  while ( P );
}
