/*
 * XREFs of TcpTuneTcbEstats
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IpNlpSetPathInfo
 *     memset
 */

void __fastcall TcpTuneTcbEstats(__int64 a1)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(__int64); // rax
  _QWORD v4[14]; // [rsp+20h] [rbp-88h] BYREF

  if ( !TcpipIsServerSKU )
  {
    memset(v4, 0, 0x68uLL);
    v4[0] = *(_QWORD *)(a1 + 32);
    v2 = *(_QWORD *)(a1 + 24);
    v4[9] = 0x100000001LL;
    LODWORD(v4[2]) = 32;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v2 + 48) + 88LL);
    if ( v3 == IpNlpSetPathInfo )
    {
      IpNlpSetPathInfo((__int64)v4);
    }
    else
    {
      v3((__int64)v4);
    }
    if ( SLODWORD(v4[10]) >= 0 )
    {
      *(_WORD *)(a1 + 804) |= 4u;
    }
  }
}
