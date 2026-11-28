/*
 * XREFs of TcpRefreshMssForTcb @ 0x140102A60
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpRefreshMssForTcb(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r9d
  int v3; // r8d
  unsigned int v4; // edx
  __int64 result; // rax
  unsigned int v6; // r8d
  __int64 v7; // rdx

  v2 = a2;
  v3 = 1240;
  if ( (*(_BYTE *)(a1 + 795) & 2) == 0 || !a2 )
  {
    v2 = 1240;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 24LL) != 23 )
      v2 = 556;
  }
  v4 = 32;
  result = 20LL;
  if ( (*(_BYTE *)(a1 + 793) & 4) == 0 )
    v4 = 20;
  if ( v2 <= v4 )
  {
    result = *(_QWORD *)(a1 + 24);
    if ( *(_WORD *)(result + 24) != 23 )
      v3 = 556;
  }
  else
  {
    v3 = v2;
  }
  v6 = v3 - v4;
  *(_DWORD *)(a1 + 176) = v6;
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    if ( *(_DWORD *)(v7 + 116) < v6 )
      *(_DWORD *)(v7 + 116) = v6;
    result = *(unsigned int *)(a1 + 176);
    if ( *(_DWORD *)(v7 + 120) > (unsigned int)result )
      *(_DWORD *)(v7 + 120) = result;
  }
  return result;
}
