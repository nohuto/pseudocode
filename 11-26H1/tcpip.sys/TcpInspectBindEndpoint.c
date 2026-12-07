/*
 * XREFs of TcpInspectBindEndpoint
 * Callers:
 *     TcpAcquireAndInspectWildcardPort
 *     TcpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     QimInspectBindEndpoint
 *     SOCKADDR_SIZE
 *     TcpRecentFailureTrace
 *     WfpAleAuthorizePort
 */

__int64 __fastcall TcpInspectBindEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r14
  __int64 result; // rax
  __int64 v8; // rbp
  __int16 v9; // si
  __int16 v10; // di
  int v11; // eax
  int v12; // edi
  KIRQL v13; // bp
  IN_ADDR *v14; // r14
  ADDRESS_FAMILY v15; // cx
  UCHAR v16; // al
  int v17; // esi
  int v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  unsigned __int128 v24; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(KSPIN_LOCK **)(a2 + 80);
  result = 0LL;
  if ( v3 )
  {
    v8 = *(_QWORD *)(a2 + 96);
    v9 = *(_WORD *)(a2 + 114);
    v10 = *(_WORD *)(a2 + 112);
    QimInspectBindEndpoint(v3, v10, v9);
    v11 = WfpAleAuthorizePort((__int64)v3, v8, v9, v10, v18, a1, a3, a2);
    v12 = v11;
    if ( dword_14022C424 && (unk_14023682C & 8) != 0 )
    {
      LODWORD(v23) = v11;
      LODWORD(v21) = v11 >= 0;
      LODWORD(v20) = 9;
      v24 = (unsigned __int64)a2;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v24,
        a2,
        v3,
        v20,
        v21,
        v23);
    }
    if ( v12 < 0 )
    {
      v13 = KfRaiseIrql(2u);
      v14 = InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a2 + 32),
              (*(_DWORD *)(a2 + 16) & 8) != 0,
              *(_QWORD *)(a2 + 96),
              *(_WORD *)(a2 + 114));
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
      {
        v15 = 23;
      }
      else
      {
        v15 = *(_WORD *)(*(_QWORD *)(a2 + 32) + 24LL);
      }
      v16 = SOCKADDR_SIZE(v15);
      v17 = v16;
      TcpRecentFailureTrace(v16, v14, 0, 0LL, *(_KPROCESS **)(a2 + 40), v12, 0, 1u);
      if ( dword_14022C424 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          LODWORD(v22) = v12;
          LODWORD(v19) = v17;
          v24 = (unsigned __int64)a2;
          McTemplateK0pqbr1q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_INSPECTION_FAILURE_V1,
            (const GUID *)&v24,
            a2,
            v19,
            v14,
            v22);
        }
      }
      KeLowerIrql(v13);
    }
    return (unsigned int)v12;
  }
  return result;
}
