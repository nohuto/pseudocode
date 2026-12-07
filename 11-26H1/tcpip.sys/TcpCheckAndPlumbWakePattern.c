/*
 * XREFs of TcpCheckAndPlumbWakePattern
 * Callers:
 *     TcpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetWakeAcquirePort
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

__int64 __fastcall TcpCheckAndPlumbWakePattern(__int64 a1)
{
  int v1; // esi
  __int64 v4; // rax
  unsigned int **v5; // r9
  KIRQL v6; // bp
  ADDRESS_FAMILY v7; // cx
  int v8; // edx
  int v9; // ebx
  IN_ADDR *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-68h]
  GUID v12; // [rsp+40h] [rbp-48h] BYREF

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 205) & 2) != 0 && (*(_DWORD *)(a1 + 16) & 4) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 96);
    v5 = v4 ? *(unsigned int ***)(v4 + 8) : 0LL;
    v1 = InetWakeAcquirePort(
           *(_WORD *)(a1 + 114),
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 104),
           v5,
           (__int64)TcpWakePortPool);
    if ( v1 < 0 )
    {
      v6 = KfRaiseIrql(2u);
      if ( dword_14022C424 )
      {
        v12 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 8) != 0 )
          {
            v7 = 23;
          }
          else
          {
            v7 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
          }
          *(_QWORD *)&v12.Data1 = a1;
          v9 = SOCKADDR_SIZE(v7);
          v10 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 32),
                  v8 != 0,
                  *(_QWORD *)(a1 + 96),
                  *(_WORD *)(a1 + 114));
          LODWORD(v11) = v9;
          McTemplateK0pqbr1q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_BIND_ENDPOINT_WAKE_FAILURE_V1,
            &v12,
            a1,
            v11,
            v10,
            v1);
        }
      }
      KeLowerIrql(v6);
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v1;
}
