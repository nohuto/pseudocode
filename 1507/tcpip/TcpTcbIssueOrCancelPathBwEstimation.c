/*
 * XREFs of TcpTcbIssueOrCancelPathBwEstimation @ 0x1C0072F1C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpTuneTcbEstats @ 0x1C0120944 (TcpTuneTcbEstats.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall TcpTcbIssueOrCancelPathBwEstimation(__int64 a1, char a2)
{
  BOOL v3; // ebx
  __int64 v4; // rax
  _QWORD v6[12]; // [rsp+20h] [rbp-78h] BYREF

  v3 = a2 != 0;
  memset(v6, 0, 0x58uLL);
  v6[0] = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  LODWORD(v6[9]) = v3;
  HIDWORD(v6[9]) = v3;
  LODWORD(v6[2]) = 32;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 96LL))(v6);
  return LODWORD(v6[10]);
}
