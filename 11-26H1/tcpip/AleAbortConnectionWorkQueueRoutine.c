/*
 * XREFs of AleAbortConnectionWorkQueueRoutine @ 0x140123740
 * Callers:
 *     AleRequestTcpConnectionAbort @ 0x140174FBC (AleRequestTcpConnectionAbort.c)
 * Callees:
 *     AleTerminateTcpConnection @ 0x1401237B4 (AleTerminateTcpConnection.c)
 */

void __fastcall AleAbortConnectionWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  int v3; // ecx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 - 6;
      v3 = *((unsigned __int16 *)v1 - 24);
      if ( (_WORD)v3 == 2 || (_WORD)v3 == 23 )
        AleTerminateTcpConnection(
          v3,
          *(v1 - 5),
          *((unsigned __int16 *)v1 - 16),
          (_DWORD)v1 - 28,
          *((_DWORD *)v1 - 3),
          *((_WORD *)v1 - 4));
      v1 = (_QWORD *)*v1;
      ExFreePoolWithTag(v2, 0);
    }
    while ( v1 );
  }
}
