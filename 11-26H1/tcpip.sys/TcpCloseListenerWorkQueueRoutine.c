/*
 * XREFs of TcpCloseListenerWorkQueueRoutine
 * Callers:
 *     TcpCloseListener
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     TcpCheckAndDeplumbWakePattern
 *     TcpDereferenceListener
 *     TcpListenerAbortPendingConnections
 */

void __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _EX_RUNDOWN_REF *v3; // rcx
  _QWORD *v4; // rdi
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  __int64 v7; // [rsp+20h] [rbp-68h]
  __int64 v8; // [rsp+28h] [rbp-60h]
  GUID v9; // [rsp+40h] [rbp-48h] BYREF

  do
  {
    v2 = a1 - 19;
    v3 = (_EX_RUNDOWN_REF *)(a1 - 19);
    v4 = a1;
    a1 = (_QWORD *)*a1;
    ExWaitForRundownProtectionRelease(v3);
    if ( (*(_DWORD *)(v4 - 15) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)*(v4 - 7));
      InetReleasePort(*CompartmentContext, *((_WORD *)v4 - 15), v4 - 3, *(v4 - 6));
      TcpCheckAndDeplumbWakePattern(*(v4 - 13), *(v4 - 5), *(v4 - 6), *((_WORD *)v4 - 15), (__int64)(v4 + 11));
      if ( dword_14022C424 )
      {
        v9 = 0LL;
        if ( (unk_140236826 & 0x10) != 0 )
        {
          LODWORD(v8) = 0;
          LOWORD(v7) = __ROR2__(*((_WORD *)v4 - 15), 8);
          *(_QWORD *)&v9.Data1 = v2;
          McTemplateK0phqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_PORT, &v9, v2, v7, v8, 0LL);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    TcpListenerAbortPendingConnections((__int64)v2);
    v6 = (void (__fastcall *)(_QWORD, _QWORD))v4[1];
    if ( v6 )
    {
      v6(v4[2], 0LL);
    }
    TcpDereferenceListener((__int64)v2);
  }
  while ( a1 );
}
