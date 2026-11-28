/*
 * XREFs of InetSetPathBHConfirmationAf @ 0x14004E608
 * Callers:
 *     TcpNotifyTcbDelay @ 0x14004F870 (TcpNotifyTcbDelay.c)
 *     TcpCheckBHMode @ 0x1400E21D8 (TcpCheckBHMode.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x140030BB0 (IpNlpSetPathInfo.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall InetSetPathBHConfirmationAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *); // rax
  __int64 v9[14]; // [rsp+20h] [rbp-98h] BYREF

  memset(v9, 0, 0x68uLL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_153a9137baa93d15c8cc620a02333f0f_Traceguids, a2);
  }
  v6 = *(_QWORD *)(a1 + 48);
  v9[0] = a2;
  v9[1] = a3;
  LODWORD(v9[2]) = 8;
  v7 = *(__int64 (__fastcall **)(__int64 *))(v6 + 88);
  if ( v7 == IpNlpSetPathInfo )
    return IpNlpSetPathInfo(v9);
  else
    return v7(v9);
}
