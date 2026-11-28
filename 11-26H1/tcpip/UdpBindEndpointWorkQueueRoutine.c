/*
 * XREFs of UdpBindEndpointWorkQueueRoutine @ 0x140062440
 * Callers:
 *     UdpBindEndpoint @ 0x140061990 (UdpBindEndpoint.c)
 *     UdpIoControlEndpoint @ 0x14009E3C0 (UdpIoControlEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     AleInspectBindRequest @ 0x140062810 (AleInspectBindRequest.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
  __int64 v12; // [rsp+40h] [rbp-78h] BYREF
  __int64 v13; // [rsp+48h] [rbp-70h] BYREF
  __int128 v14; // [rsp+50h] [rbp-68h] BYREF

  do
  {
    v2 = P;
    LOBYTE(v12) = 0;
    v3 = (char *)P;
    v13 = 0LL;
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
    v8 = AleInspectBindRequest(v7, (__int64)&v13, (__int64)&v12);
    v9 = v8;
    if ( dword_14022C424 )
    {
      v14 = 0LL;
      if ( (byte_14023682C & 8) != 0 )
      {
        *(_QWORD *)&v14 = v6;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&INET_INSPECT,
          (__int64)&v14,
          v6,
          (__int64)v7,
          20,
          v8 >= 0,
          v8);
      }
    }
    if ( v9 != 259 )
      UdpBindEndpointRequestInspectComplete(v3, v9, (unsigned __int8)v12, (char *)v2 + 52, v13);
  }
  while ( P );
}
