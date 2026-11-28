/*
 * XREFs of TcpWsdWorkQueueRoutine @ 0x1C012B6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TcpWsdWorkQueueRoutine(_QWORD *P)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rbx
  void *v3; // rcx
  _QWORD *v4; // rdi
  __int64 v5; // rbp
  _QWORD *v6; // rsi

  v1 = (_QWORD *)*P;
  v2 = P;
  while ( v1 )
  {
    v3 = v2;
    v2 = v1;
    ExFreePoolWithTag(v3, 0x53576354u);
    v1 = (_QWORD *)*v2;
  }
  NsiSetAllParameters(0LL, 2LL, &NPI_MS_TCP_MODULEID);
  v4 = v2 + 3;
  v5 = 4LL;
  v6 = v2 + 11;
  do
  {
    NsiSetAllParameters(0LL, 2LL, &NPI_MS_TCP_MODULEID);
    v6 = (_QWORD *)((char *)v6 + 12);
    v4 += 2;
    --v5;
  }
  while ( v5 );
  ExFreePoolWithTag(v2, 0x53576354u);
}
