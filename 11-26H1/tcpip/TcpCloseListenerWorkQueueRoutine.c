/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1400C00B0
 * Callers:
 *     TcpCloseListener @ 0x140003B2C (TcpCloseListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1400C01E4 (TcpCheckAndDeplumbWakePattern.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetReleasePort @ 0x1400C02C8 (InetReleasePort.c)
 *     TcpListenerAbortPendingConnections @ 0x140119B04 (TcpListenerAbortPendingConnections.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  struct _EX_RUNDOWN_REF *v3; // rcx
  _QWORD *v4; // rdi
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  char v8; // [rsp+20h] [rbp-68h]
  __int128 v9; // [rsp+40h] [rbp-48h] BYREF

  do
  {
    v2 = (__int64)(a1 - 19);
    v3 = (struct _EX_RUNDOWN_REF *)(a1 - 19);
    v4 = a1;
    a1 = (_QWORD *)*a1;
    ExWaitForRundownProtectionRelease(v3);
    if ( (*(_DWORD *)(v4 - 15) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)*(v4 - 7));
      InetReleasePort(*CompartmentContext);
      TcpCheckAndDeplumbWakePattern(
        *(v4 - 13),
        *(v4 - 5),
        *(v4 - 6),
        *((unsigned __int16 *)v4 - 15),
        (__int64)(v4 + 11));
      if ( dword_14022C424 )
      {
        v9 = 0LL;
        if ( (byte_140236826 & 0x10) != 0 )
        {
          v8 = __ROR2__(*((_WORD *)v4 - 15), 8);
          *(_QWORD *)&v9 = v2;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&v9,
            v2,
            v8,
            0,
            0);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    TcpListenerAbortPendingConnections(v2);
    v6 = (void (__fastcall *)(_QWORD, _QWORD))v4[1];
    if ( v6 )
      v6(v4[2], 0LL);
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
