/*
 * XREFs of TcpQuerySecurityTcbWorkQueueRoutine
 * Callers:
 *     TcpQuerySecurityTcb
 * Callees:
 *     _guard_dispatch_icall
 *     TcpDereferenceTcb
 */

void __fastcall TcpQuerySecurityTcbWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  PVOID *v3; // r14
  PVOID *v4; // rdi
  _QWORD *v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // rdx

  do
  {
    v2 = P;
    v3 = P;
    v4 = P;
    P = (PVOID *)*P;
    v5 = v2[1];
    v6 = v5[107];
    if ( v6 )
    {
      ObReferenceSecurityDescriptor(v6, 1LL);
      *(_QWORD *)v2[4] = v5[107];
    }
    else
    {
      *(_QWORD *)v2[4] = 0LL;
    }
    ((void (__fastcall *)(PVOID, _QWORD, __int64))v4[2])(v4[3], 0LL, 8LL);
    TcpDereferenceTcb((__int64)v4[1], v7);
    ExFreePoolWithTag(v3, 0);
  }
  while ( P );
}
