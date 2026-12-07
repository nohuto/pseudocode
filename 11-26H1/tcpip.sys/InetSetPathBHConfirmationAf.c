/*
 * XREFs of InetSetPathBHConfirmationAf
 * Callers:
 *     TcpCheckBHMode
 *     TcpNotifyTcbDelay
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IpNlpSetPathInfo
 *     memset
 *     WPP_SF_q
 */

__int64 __fastcall InetSetPathBHConfirmationAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64); // rax
  _QWORD v9[14]; // [rsp+20h] [rbp-98h] BYREF

  memset(v9, 0, 0x68uLL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids, a2);
  }
  v6 = *(_QWORD *)(a1 + 48);
  v9[0] = a2;
  v9[1] = a3;
  LODWORD(v9[2]) = 8;
  v7 = *(__int64 (__fastcall **)(__int64))(v6 + 88);
  if ( v7 == IpNlpSetPathInfo )
  {
    return IpNlpSetPathInfo((__int64)v9);
  }
  else
  {
    return v7((__int64)v9);
  }
}
