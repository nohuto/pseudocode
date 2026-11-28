/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C005D900
 * Callers:
 *     TcpCloseListener @ 0x1C005DB88 (TcpCloseListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0058828 (TcpDereferenceListener.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C005AF38 (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C005D9D4 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_phqp @ 0x1C01209E0 (Template_phqp.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  int v3; // ecx
  void (__fastcall *v4)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF

  do
  {
    v2 = (__int64)(a1 - 16);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 + 28) & 1) != 0 )
    {
      InetReleasePort(TcpPortPool);
      TcpCheckAndDeplumbWakePattern(
        *(_QWORD *)(v2 + 40),
        *(_QWORD *)(v2 + 96),
        *(_WORD *)(v2 + 114),
        (_DWORD *)(v2 + 304),
        v2 + 208);
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x8000) != 0 )
      {
        v6[0] = v2;
        v6[1] = 0LL;
        Template_phqp(
          v3,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v6,
          v2,
          __ROR2__(*(_WORD *)(v2 + 114), 8),
          0,
          0);
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    v4 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 136);
    if ( v4 )
      v4(*(_QWORD *)(v2 + 144), 0LL);
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
