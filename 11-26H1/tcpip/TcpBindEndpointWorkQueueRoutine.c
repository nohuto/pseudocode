/*
 * XREFs of TcpBindEndpointWorkQueueRoutine @ 0x1400625C0
 * Callers:
 *     TcpIoControlEndpoint @ 0x1400649D0 (TcpIoControlEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     AleInspectBindRequest @ 0x140062810 (AleInspectBindRequest.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     TcpRecentFailureTrace @ 0x1400FC340 (TcpRecentFailureTrace.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpBindEndpointWorkQueueRoutine(_QWORD *P)
{
  _QWORD *v2; // r13
  PVOID v3; // rbp
  _QWORD *v4; // rdi
  _QWORD *v5; // rsi
  _QWORD *v6; // r15
  ADDRESS_FAMILY *v7; // r14
  KSPIN_LOCK *v8; // rdi
  __int64 result; // rax
  int v10; // esi
  _QWORD *v11; // rcx
  int v12; // eax
  KIRQL v13; // di
  UCHAR v14; // al
  __int64 v15; // [rsp+40h] [rbp-78h] BYREF
  __int64 v16; // [rsp+48h] [rbp-70h] BYREF
  __int128 v17; // [rsp+50h] [rbp-68h] BYREF

  do
  {
    v2 = P;
    LOBYTE(v15) = 0;
    v3 = P;
    v16 = 0LL;
    v4 = P;
    v5 = P;
    v6 = (_QWORD *)P[1];
    P = (_QWORD *)*P;
    KeWaitForSingleObject(v6 + 32, Executive, 0, 0, 0LL);
    v7 = (ADDRESS_FAMILY *)v2 + 26;
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v5 + 60)) )
    {
      v12 = *((_DWORD *)v2 + 18);
      *v7 = 2;
      *((_DWORD *)v2 + 14) = v12;
      *v11 = 0LL;
      *((_BYTE *)v4 + 50) |= 1u;
    }
    v8 = (KSPIN_LOCK *)v6[10];
    result = AleInspectBindRequest(v8, (__int64)&v16, (__int64)&v15);
    v10 = result;
    if ( dword_14022C424 )
    {
      v17 = 0LL;
      if ( (byte_14023682C & 8) != 0 )
      {
        *(_QWORD *)&v17 = v6;
        result = McTemplateK0ppqqq_EtwWriteTransfer(
                   (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                   (__int64)&INET_INSPECT,
                   (__int64)&v17,
                   (__int64)v6,
                   (__int64)v8,
                   20,
                   (int)result >= 0,
                   result);
      }
    }
    if ( v10 < 0 )
    {
      v13 = KfRaiseIrql(2u);
      v14 = SOCKADDR_SIZE(*v7);
      TcpRecentFailureTrace(v14, (char *)v2 + 52, 0LL, 0LL, v6[5], v10, 0, 2);
      KeLowerIrql(v13);
    }
    else if ( v10 == 259 )
    {
      continue;
    }
    result = TcpBindEndpointRequestInspectComplete(v3, v16);
  }
  while ( P );
  return result;
}
