/*
 * XREFs of TcpLocateTcbSack @ 0x1C000154C
 * Callers:
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00756D8 (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall TcpLocateTcbSack(__int64 a1, int a2, __int64 *a3)
{
  __int64 *v3; // rcx
  bool v4; // sf
  __int64 v6; // [rsp+18h] [rbp+18h] BYREF

  if ( a3 )
  {
    if ( a2 - *(_DWORD *)(*a3 + 8) < 0 )
      *a3 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
  }
  else
  {
    a3 = &v6;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
  }
  v3 = (__int64 *)*a3;
  while ( 1 )
  {
    if ( a2 - *((_DWORD *)v3 + 2) < 0 )
      return 0LL;
    v4 = a2 - *((_DWORD *)v3 + 3) < 0;
    *a3 = (__int64)v3;
    if ( v4 )
      break;
    v3 = (__int64 *)*v3;
    if ( !v3 )
      return 0LL;
  }
  return v3;
}
