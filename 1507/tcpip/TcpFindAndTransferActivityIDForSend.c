/*
 * XREFs of TcpFindAndTransferActivityIDForSend @ 0x1C011ABB0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x1C0117A44 (TcpipEtwTransferActivity.c)
 */

__int64 __fastcall TcpFindAndTransferActivityIDForSend(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rbx
  _QWORD *i; // rdi
  __int64 v4; // rdx

  v1 = *(_DWORD *)(a1 + 8);
  v2 = 0LL;
  for ( i = *(_QWORD **)a1; v1; --v1 )
  {
    if ( i[13] )
    {
      if ( v2 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v4 = i[13];
          if ( v4 )
            TcpipEtwTransferActivity(v2, v4, 12);
        }
      }
      else
      {
        v2 = i[13];
      }
    }
    i = (_QWORD *)*i;
  }
  return v2;
}
