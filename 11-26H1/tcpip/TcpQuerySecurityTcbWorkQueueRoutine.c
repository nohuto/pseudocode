/*
 * XREFs of TcpQuerySecurityTcbWorkQueueRoutine @ 0x140165160
 * Callers:
 *     TcpQuerySecurityTcb @ 0x1401650A0 (TcpQuerySecurityTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpQuerySecurityTcbWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rsi
  PVOID *v3; // r14
  PVOID *v4; // rdi
  _QWORD *v5; // rbp
  __int64 v6; // rcx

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
    TcpDereferenceTcb((__int64)v4[1]);
    ExFreePoolWithTag(v3, 0);
  }
  while ( P );
}
