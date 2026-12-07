/*
 * XREFs of UdpCheckAndPlumbWakePattern
 * Callers:
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetWakeAcquirePort
 *     McTemplateK0qbr0qp_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

__int64 __fastcall UdpCheckAndPlumbWakePattern(__int64 a1)
{
  __int64 result; // rax
  int v3; // ecx
  __int64 v4; // rax
  unsigned int **v5; // r9
  char v6; // si
  KIRQL v7; // bp
  ADDRESS_FAMILY v8; // cx
  int v9; // edx
  int v10; // ebx
  IN_ADDR *v11; // rax
  GUID v12; // [rsp+40h] [rbp-28h] BYREF

  result = 0LL;
  v3 = *(_DWORD *)(a1 + 24);
  if ( (v3 & 0x8000) != 0 && (v3 & 2) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 104);
    v5 = v4 ? *(unsigned int ***)(v4 + 8) : 0LL;
    result = InetWakeAcquirePort(
               *(_WORD *)(a1 + 168),
               *(_QWORD *)(a1 + 40),
               *(_QWORD *)(a1 + 112),
               v5,
               (__int64)UdpWakePortPool);
    v6 = result;
    if ( (int)result < 0 )
    {
      v7 = KfRaiseIrql(2u);
      if ( dword_14022C424 )
      {
        v12 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 )
          {
            v8 = 23;
          }
          else
          {
            v8 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
          }
          *(_QWORD *)&v12.Data1 = a1;
          v10 = SOCKADDR_SIZE(v8);
          v11 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 40),
                  v9 != 0,
                  *(_QWORD *)(a1 + 104),
                  *(_WORD *)(a1 + 168));
          McTemplateK0qbr0qp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_BIND_ENDPOINT_WAKE_FAILURE,
            &v12,
            v10,
            (__int64)v11,
            v6,
            a1);
        }
      }
      KeLowerIrql(v7);
      return 3221225626LL;
    }
  }
  return result;
}
