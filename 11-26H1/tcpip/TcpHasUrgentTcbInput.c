/*
 * XREFs of TcpHasUrgentTcbInput @ 0x1401311BC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpHasUrgentTcbInput(__int64 a1)
{
  __int64 v2; // rax

  if ( (*(_DWORD *)(a1 + 124) & 0x40) != 0 || *(_BYTE *)(a1 + 132) || (*(_DWORD *)(a1 + 120) & 0x200000) != 0 )
    return 1;
  if ( (*(_BYTE *)(a1 + 794) & 8) != 0 )
    return *(_QWORD *)(a1 + 616) != a1 + 592;
  v2 = *(_QWORD *)(a1 + 656);
  return v2 && *(_QWORD *)(v2 + 24);
}
