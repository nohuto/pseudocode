/*
 * XREFs of TcpTlConnectionIoControlEndpoint @ 0x1C0031EB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x1C011E1D4 (TcpGetSockOptTcb.c)
 */

__int64 __fastcall TcpTlConnectionIoControlEndpoint(KSPIN_LOCK *a1, __int64 a2)
{
  int v2; // r8d
  int v3; // r8d
  int v5; // r8d

  v2 = *(_DWORD *)(a2 + 16);
  if ( !v2 )
    return TcpIoControlTcb(
             a1,
             *(_QWORD *)(a2 + 32),
             *(_QWORD *)(a2 + 40),
             *(void **)(a2 + 48),
             *(_QWORD *)(a2 + 56),
             a2 + 72);
  v3 = v2 - 1;
  if ( v3 )
  {
    v5 = v3 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        *(_QWORD *)(a2 + 72) = 0LL;
        return TcpSetSockOptTcb(
                 a1,
                 *(_DWORD *)(a2 + 24),
                 *(void **)(a2 + 32),
                 *(_QWORD *)(a2 + 40),
                 *(_QWORD *)(a2 + 48),
                 *(_QWORD *)(a2 + 56),
                 a2 + 72);
      }
      else
      {
        return 3221225659LL;
      }
    }
    else
    {
      return TcpGetSockOptTcb(a1, *(_QWORD *)(a2 + 56), a2 + 72);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 72) = 0LL;
    return TcpSetSockOptTcb(a1, *(_DWORD *)(a2 + 24), *(void **)(a2 + 32), *(_QWORD *)(a2 + 40), 0LL, 0LL, 0LL);
  }
}
