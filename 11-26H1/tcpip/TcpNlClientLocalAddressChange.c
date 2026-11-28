/*
 * XREFs of TcpNlClientLocalAddressChange @ 0x140115AD0
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpDeleteTcbWithSource @ 0x140115B20 (TcpDeleteTcbWithSource.c)
 *     WPP_SF__SOCKADDR_qDD @ 0x14016AAF4 (WPP_SF__SOCKADDR_qDD.c)
 */

void __fastcall TcpNlClientLocalAddressChange(__int64 a1)
{
  __int64 v2; // rbx
  KIRQL v3; // si
  char *v4; // rax
  ADDRESS_FAMILY v5; // cx
  int v6; // edx
  int v7; // eax
  __int64 v8; // r8
  int v9; // [rsp+30h] [rbp-28h]
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF

  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v2 = *(_QWORD *)a1;
    v3 = KfRaiseIrql(2u);
    v4 = InetFormatLocalSockAddrAtDispatchLevel(v2, 0, *(_QWORD *)(a1 + 8), 0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v5 = *(_WORD *)v4;
      v10 = (unsigned __int64)v4;
      v6 = SOCKADDR_SIZE(v5);
      v9 = *(_DWORD *)(a1 + 20);
      v7 = *(_DWORD *)(a1 + 16);
      WORD4(v10) = v6;
      WPP_SF__SOCKADDR_qDD(*(_QWORD *)(v8 + 24), v6, v8, (unsigned int)&v10, *(_QWORD *)(a1 + 8), v7, v9);
    }
    KeLowerIrql(v3);
  }
  if ( *(_DWORD *)(a1 + 20) == 2 )
    TcpDeleteTcbWithSource(*(_QWORD *)(a1 + 8), 0LL, 0LL);
}
