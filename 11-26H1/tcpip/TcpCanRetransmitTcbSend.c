/*
 * XREFs of TcpCanRetransmitTcbSend @ 0x140045B64
 * Callers:
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanRetransmitTcbSend(__int64 a1)
{
  unsigned int v1; // eax
  unsigned __int8 v2; // al

  v1 = *(_DWORD *)(a1 + 772);
  if ( !v1 )
  {
    v2 = *(_BYTE *)(a1 + 752);
    if ( *(int *)(a1 + 112) >= 4 )
      return v2 < *(_BYTE *)(a1 + 788);
    else
      return v2 < *(_BYTE *)(a1 + 789);
  }
  if ( v1 != -1 )
    return *(_DWORD *)(a1 + 748) < v1;
  return 1;
}
