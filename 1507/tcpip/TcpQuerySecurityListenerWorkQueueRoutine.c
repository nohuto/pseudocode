/*
 * XREFs of TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C0122840
 * Callers:
 *     TcpQuerySecurityListener @ 0x1C01227A4 (TcpQuerySecurityListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C0058828 (TcpDereferenceListener.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpQuerySecurityListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    v4 = *(_QWORD *)(v3 + 56);
    if ( v4 )
    {
      ObReferenceSecurityDescriptor(v4, 1LL);
      *(_QWORD *)v2[4] = *(_QWORD *)(v3 + 56);
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v2[2])(v2[3], 0LL, 8LL);
    TcpDereferenceListener(v2[1]);
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
