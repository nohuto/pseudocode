/*
 * XREFs of AleAbortConnectionWorkQueueRoutine
 * Callers:
 *     AleRequestTcpConnectionAbort
 * Callees:
 *     AleTerminateTcpConnection
 */

void __fastcall AleAbortConnectionWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  ADDRESS_FAMILY v3; // cx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 - 6;
      v3 = *((_WORD *)v1 - 24);
      if ( v3 == 2 || v3 == 23 )
      {
        AleTerminateTcpConnection(
          v3,
          *(v1 - 5),
          *((_WORD *)v1 - 16),
          (char *)v1 - 28,
          *(SCOPE_ID *)((char *)v1 - 12),
          *((_WORD *)v1 - 4));
      }
      v1 = (_QWORD *)*v1;
      ExFreePoolWithTag(v2, 0);
    }
    while ( v1 );
  }
}
