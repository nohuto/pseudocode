/*
 * XREFs of TcpLogPacketDiscard @ 0x1C00B0948
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B068C (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C012F8B4 (TcpDiscardReceive.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C003DD70 (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qqqbqbqq @ 0x1C0118748 (Template_qqqbqbqq.c)
 */

void __fastcall TcpLogPacketDiscard(__int16 a1, __int64 a2, char a3)
{
  unsigned __int16 *v4; // r14
  UCHAR v7; // al
  int v8; // r8d
  _BYTE v9[128]; // [rsp+60h] [rbp-118h] BYREF
  _BYTE v10[128]; // [rsp+E0h] [rbp-98h] BYREF

  v4 = *(unsigned __int16 **)(a2 + 72);
  if ( (dword_1C01C6D34 & 0x20000) != 0 )
  {
    InetSetSockAddr(
      a1,
      0,
      (__int64)v10,
      **(__int128 ***)(*(_QWORD *)(a2 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) + 8LL),
      v4[1]);
    InetSetSockAddr(a1, 0, (__int64)v9, *(__int128 **)(a2 + 24), *(_DWORD *)(a2 + 20), *v4);
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
    {
      v7 = SOCKADDR_SIZE(a1);
      Template_qqqbqbqq((unsigned int)v10, v7, v8, 6, a1, v7, (__int64)v10, v7, (__int64)v9, a3, 1);
    }
  }
}
