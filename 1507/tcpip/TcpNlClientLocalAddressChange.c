/*
 * XREFs of TcpNlClientLocalAddressChange @ 0x1C008CAE0
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpDeleteTcbWithSource @ 0x1C008C230 (TcpDeleteTcbWithSource.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF__SOCKADDR_qDD @ 0x1C01310C4 (WPP_SF__SOCKADDR_qDD.c)
 */

void __fastcall TcpNlClientLocalAddressChange(__int64 *a1)
{
  __int64 v2; // rbx
  KIRQL v3; // si
  ADDRESS_FAMILY *v4; // rax
  ADDRESS_FAMILY v5; // cx
  int v6; // edx
  int v7; // eax
  __int64 v8; // r8
  int v9; // [rsp+30h] [rbp-28h]
  ADDRESS_FAMILY *v10; // [rsp+40h] [rbp-18h] BYREF
  __int16 v11; // [rsp+48h] [rbp-10h]

  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v2 = *a1;
    v3 = KfRaiseIrql(2u);
    v4 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v2, 0LL, a1[1], 0LL);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v5 = *v4;
      v10 = v4;
      v6 = SOCKADDR_SIZE(v5);
      v9 = *((_DWORD *)a1 + 5);
      v7 = *((_DWORD *)a1 + 4);
      v11 = v6;
      WPP_SF__SOCKADDR_qDD(*(_QWORD *)(v8 + 24), v6, v8, (unsigned int)&v10, a1[1], v7, v9);
    }
    KeLowerIrql(v3);
  }
  if ( *((_DWORD *)a1 + 5) == 2 )
    TcpDeleteTcbWithSource((_LIST_ENTRY *)a1[1]);
}
