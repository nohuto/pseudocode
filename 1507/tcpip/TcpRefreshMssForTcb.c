/*
 * XREFs of TcpRefreshMssForTcb @ 0x1C0071250
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C001E080 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C00711B8 (TcpRecomputeMss.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpRefreshMssForTcb(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // eax

  v2 = 20;
  v3 = 556;
  if ( (*(_BYTE *)(a1 + 570) & 4) == 0 || !a2 )
  {
    a2 = 556;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
      a2 = 1240;
  }
  LOBYTE(v4) = *(_BYTE *)(a1 + 568) & 0x10;
  if ( (_BYTE)v4 )
    v2 = 32;
  if ( a2 <= v2 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( *(_WORD *)(v4 + 24) == 23 )
      v3 = 1240;
    *(_DWORD *)(a1 + 168) = v3 - v2;
  }
  else
  {
    *(_DWORD *)(a1 + 168) = a2 - v2;
  }
  if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
    v6 = *(_DWORD *)(a1 + 168);
    if ( *(_DWORD *)(v5 + 132) < v6 )
      *(_DWORD *)(v5 + 132) = v6;
    LODWORD(v4) = *(_DWORD *)(a1 + 168);
    if ( *(_DWORD *)(v5 + 136) > (unsigned int)v4 )
      *(_DWORD *)(v5 + 136) = v4;
  }
  return v4;
}
